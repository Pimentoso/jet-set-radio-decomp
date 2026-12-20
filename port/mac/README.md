# Jet Set Radio for Mac

Open `build/Jet Set Radio.dmg`, drag **Jet Set Radio** into Applications and launch it. Choose **Widescreen 16:9** (1706×960) or **Original 4:3** (1280×960). Check **Fullscreen** to start in fullscreen. The app remembers the checkbox when you choose an aspect ratio. F11 toggles fullscreen for the current session and Escape quits. Rendering follows the window resolution.

This personal build contains files from your disc. Keep the disk image and app private. It is locally signed and has no Apple notarization. The app requires Apple Silicon and macOS 15 or later. Saves go in `~/Library/Application Support/Jet Set Radio/vmu/`. The app can run offline without Rosetta or Docker.

## Controls

| Dreamcast | SDL gamepad | Keyboard |
|---|---|---|
| A, B, X, Y | South, east, west, north | Z, X, C, V |
| Start | Start | Return |
| Stick and D-pad | Left stick and D-pad | Arrows |
| L and R | Analog triggers or shoulder buttons | A and S |

The first SDL gamepad is used. Rumble requires a compatible controller and driver.

## Rebuild on macOS

Install the Xcode command line tools, Python 3 and the tools pinned in `KICKOFF` as described in [AGENTS.md](../../AGENTS.md). Keep this repo's serial debug patcher. Put your PAL V1.002 GDI and its three tracks in `gamedata/`. From the repository root run

```sh
brew install llvm@18
python3 port/mac/package.py
```

The first build downloads the universal SDL 3.2.10 framework from the SDL project's GitHub release. The build checks the boot file, extracts the data and packages both the files and the original sectors read by the disc driver. Supply `--gdi "path/to/disc.gdi"` to select a disc explicitly.

The launcher, engine and bundled SDL framework are ARM64 only. The launcher handles graphics, audio and input and communicates with the engine through two private pipes. LLVM first compiles the game with 32-bit pointer and long sizes. The pass in `arm_ir.cpp` preserves those field sizes and offsets, maps memory accesses into two address ranges clear of the macOS shared cache and routes indirect calls through the runtime. The macOS backend then generates ARM64 machine code. Neither building nor playing requires Docker or Rosetta.

## Frame pacing

The Mac build yields during repeated frame-swap polling in `kmFlipFrameBuffer`. The timer interrupt can wake the game before the 250 µs sleep expires. The game still checks its own completion flag and runs the original callbacks. This change is applied to the Mac build only.

## Development checks

The ARM64 game thread rounds to nearest and flushes subnormal values. The PAL title replay scales 48-frame clips to 40 frames. Rounding toward zero shortens the jump and sends the skater off course. Run this check after changes to floating-point handling, then leave the title running without input for 110 seconds to check the rail sequence.

```sh
clang -arch arm64 -O2 port/mac/float_env_test.c -o build/arm/float-env-test
build/arm/float-env-test
```

```sh
clang -fobjc-arc -framework AppKit port/mac/display{,_test}.m -o build/arm/display-test
build/arm/display-test
JSR_FULLSCREEN=1 python3 port/mac/play.py --aspect 16:9 --seconds 60
JSR_CAPTURE_EVERY=300 python3 port/mac/play.py --aspect 4:3 --seconds 60
```

Run `python3 port/mac/audio_test.py` after bundling to check the staged engine’s stereo title music. It uses a temporary save folder and captures about 39 seconds through the audio pipe without opening a window. With FFmpeg installed, run `python3 port/mac/audio_test.py --reference` to check both channels against the PAL disc across multiple buffer wraps. FFmpeg is only used for this optional check.

Captures go to `build/arm/`. Use `--keys 900:S,1050:A` for scripted buttons. The renderer smoke test and virtual SDL controller test also use the Homebrew SDL3 development files.

```sh
bash port/mac/build.sh
python3 port/mac/smoke.py
clang -Iport/runtime port/mac/pad_test.c $(pkg-config --cflags --libs sdl3) -o build/native/pad-test
build/native/pad-test
```

The host skips two Dreamcast cache operations, `FUN_8c28d872` and `FUN_8c28dd1e`. Dialogue bars may end at the original 4:3 edges and objects culled outside the original view can pop in. The separate Dreamcast byte-match check needs a Katana SDK.
