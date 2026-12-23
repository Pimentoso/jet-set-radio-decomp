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

Use the **right stick** to orbit around the skater and tilt the view during gameplay. Push up to look up, or down for a higher vantage point. Press **R3** to return to the original follow camera. Releasing the stick holds the angle while stationary. Push the left stick up to turn and skate in the direction the camera faces. After 0.8 seconds of steering without right-stick input, the view eases back to follow. When you hold up, the camera waits for the follow view to align first. Scripted camera sequences retain their original framing.

The first SDL gamepad is used. Rumble requires a compatible controller and driver.

## Rebuild on macOS

Follow the [clean build guide](BUILD.md) to install the pinned tools, supply your PAL disc dump, and build the app and DMG.

The launcher, engine and bundled SDL framework are ARM64 only. The launcher handles graphics, audio and input and communicates with the engine through two private pipes. LLVM first compiles the game with 32-bit pointer and long sizes. The pass in `arm_ir.cpp` preserves those field sizes and offsets, maps memory accesses into two address ranges clear of the macOS shared cache and routes indirect calls through the runtime. The macOS backend then generates ARM64 machine code. Neither building nor playing requires Docker or Rosetta.

## Frame pacing

The PAL comic scenes run at 25 updates per second to keep the panels and subtitles in sync with Professor K. The title and skating run at about 30 updates per second. Audio stays at 44.1 kHz throughout.

The Mac build yields during repeated frame-swap polling in `kmFlipFrameBuffer`. The timer interrupt can wake the game before the 250 µs sleep expires. The game still checks its own completion flag and runs the original callbacks. This change is applied to the Mac build only.

## Development checks

The ARM64 game thread rounds to nearest and flushes subnormal values. The PAL title replay scales 48-frame clips to 40 frames. Rounding toward zero shortens the jump and sends the skater off course. Run this check after changes to floating-point handling, then leave the title running without input for 110 seconds to check the rail sequence.

```sh
clang -arch arm64 -O2 port/mac/test/float_env_test.c -o build/arm/float-env-test
build/arm/float-env-test
```

```sh
clang -fobjc-arc -framework AppKit port/mac/display.m port/mac/test/display_test.m -o build/arm/display-test
build/arm/display-test
JSR_FULLSCREEN=1 python3 port/mac/play.py --aspect 16:9 --seconds 60
JSR_CAPTURE_EVERY=300 python3 port/mac/play.py --aspect 4:3 --seconds 60
```

Check the right-stick dead zone, orbit, tilt limits and recentering with

```sh
clang -arch arm64 -O2 -DJSR_BUNDLE '-DPORT_NAME="jsr"' '-DPORT_TITLE="Jet Set Radio"' port/mac/test/camera_test.c -o build/arm/camera-test
build/arm/camera-test
```

Run `python3 port/mac/test/enemy_push_test.py` after building the engine to check enemy movement in Shibuya.

Run `python3 port/mac/test/story_sync_test.py` after bundling to check the first three New Game comic pages and the return to gameplay against the engine’s audio clock. The scripted check takes 90 seconds and uses temporary saves.

Run `python3 port/mac/test/audio_test.py` after bundling to check the staged engine’s stereo title music. It uses a temporary save folder and captures about 39 seconds through the audio pipe without opening a window. With FFmpeg installed, run `python3 port/mac/test/audio_test.py --reference` to check both channels against the PAL disc across multiple buffer wraps. FFmpeg is only used for this optional check.

Captures go to `build/arm/`. Use `--keys 900:S,1050:A` for scripted buttons. The renderer smoke test and virtual SDL controller test also use the Homebrew SDL3 development files.

```sh
bash port/mac/test/build.sh
python3 port/mac/test/smoke.py
python3 port/mac/test/overlays.py
clang -Iport/runtime port/mac/test/pad_test.c $(pkg-config --cflags --libs sdl3) -o build/native/pad-test
build/native/pad-test
```

The host skips two Dreamcast cache operations, `FUN_8c28d872` and `FUN_8c28dd1e`. Cutscene bars and fades span the widescreen view. Objects culled outside the original view can still pop in. The separate Dreamcast byte-match check needs a Katana SDK.
