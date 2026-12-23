# Jet Set Radio on Apple Silicon · session handoff

For bug fixes and optimization in this checkout, resume **Step 10 of 10 — Native port**. The user wants one offline, standalone, ARM64-only DMG with no Docker or Rosetta dependency. Keep the existing display options, controls, sound and save compatibility. See [the Mac README](README.md) for prerequisites, controls and focused tests.

## Start a session

1. Follow [the root instructions](../../AGENTS.md) for mode, tools, evidence, step announcements and logs. At this handoff the mode was `equivalent`. Run commands from the repository root.
2. Check `git status --short --untracked-files=all` and `git diff`. Much of this working port was **untracked** at handoff, including `port/mac/` and runtime headers. A clean chat should reuse this working tree. Avoid reset, clean, stash or checkout operations that could discard it.
3. Identify the scene, display mode, controller, input sequence and expected behavior. Reproduce on the existing app first. Check whether the installed app, staged app and current sources differ.
4. Keep disc material, builds, captures and saves private. The app uses `~/Library/Application Support/Jet Set Radio/vmu/` even in scripted runs. Back up saves before tests that could change them. Avoid overwriting player progress.

Use a distinct log for each action. Announce its full path and `tail -f` command as required by the root instructions. The examples below show the commands to log. Use `set -o pipefail` when piping through `tee`. Keep diagnostic files outside the packaged volume.

## Rebuild only what changed

| Change | Run in order |
|---|---|
| Launcher, dialog, SDL client | `python3 port/mac/package.py bundle` |
| Engine, runtime, shared headers, draw or render code | `python3 port/mac/engine.py`, then bundle |
| Game or SDK C, LLVM pass, compiler scripts, address tables | `python3 port/mac/compile_game.py`, then engine and bundle |
| Missing stage or new disc | `python3 port/mac/package.py setup`, then compile, engine and bundle |
| Tested staged app ready for delivery | `python3 port/mac/package.py dmg` |

`setup` recreates the staged app and extracts a PAL V1.002 GDI with its three tracks from `gamedata/`. The boot SHA-1 is `3ef539e30eed9fdcbb90414208df58cc7760e84c`. With no action, `package.py` runs the whole pipeline including DMG replacement. So does `play.py --build`. The renderer smoke build in `port/mac/test/build.sh` alone does not update the playable app.

## Reproduce and measure

`play.py` runs `build/arm/volume/Jet Set Radio.app`. Omit `--aspect` and unset `JSR_ASPECT` to test the startup dialog. With a preset, use `JSR_FULLSCREEN=0` or `1`. F11 toggles fullscreen. Escape quits.

The following run reached the Shibuya-cho tutorial on this machine. Inputs are frame-based and depend on the starting state. Confirm the scene visually.

```sh
keys=$(python3 -c 'print(",".join([f"{i}:S" for i in range(600,2400,55)] + [f"{i}:A" for i in range(2400,4400,130)]))')
captures=$(mktemp -d /tmp/jsr-captures.XXXXXX)
JSR_CAPTURE_DIR="$captures" JSR_CAPTURE_EVERY=300 JSR_FULLSCREEN=0 \
  python3 port/mac/play.py --aspect 16:9 --seconds 100 --keys "$keys"
```

For timing, repeat the same route before and after the change with captures disabled. Keep the window size, save state and power conditions consistent. Record elapsed time, frames, stalls, CPU use and the actual scene reached. Profile `jsr-engine` and `JetSetRadio` separately. Check audio sync, animation speed and input latency. An average near 30 FPS can hide uneven frames or high CPU use.

**Baseline on 2026-12-20** · M3 Pro, macOS 15, 1706×960 windowed, captures enabled. The run rendered 2,935 frames in 99.93 seconds (29.4 FPS). The mounted DMG also passed a short 4:3 fullscreen launch. Windowed 4:3 is 1280×960. Fullscreen follows the display. The ARM64 virtual pad test passed. The user verified Bluetooth analogs, triggers and jumping on the earlier Intel engine. Physical controller testing on ARM64 remains open.

## Where to investigate

- **Rendering and input** — `port/mac/display.m`, `bundle.c`, `client.c`, plus `port/runtime/controls.h`, `bridge.c`, `draw.c`, `render.c` and `pvr.c`. The launcher and engine communicate over private pipes. Keep diagnostics on stderr. In widescreen, check the cutscene overlays with `python3 port/mac/test/overlays.py` and watch for objects popping in near the sides.
- **Timing and CPU** — inspect `kmFlipFrameBuffer` handling in `compile_game.py`, `jsr_wait_for_flip` and the runtime timer. Preserve game polling, interrupts and callbacks. Measure time spent waiting separately from computation.
- **Crashes and memory** — inspect `arm_ir.cpp`, `port/runtime/port.h`, `runner.c` and `port/mac/context.h`. Game pointers occupy 32 bits. Keep LLVM address translation and `guest_addr()` consistent. The two ranges avoid the macOS shared cache. The watchOS triple supplies the frontend layout only. Final binaries target macOS ARM64.
- **Calls and symbols** — `engine.py` generates `build/arm/dispatch.c`. Indirect calls use `jsr_resolve`. Preserve private linkage to avoid host libc taking over SDK calls such as `vsprintf`. Two known cache-operation warnings (`FUN_8c28d872`, `FUN_8c28dd1e`) occurred in successful runs. Investigate new warnings separately.
- **Game logic** — trace the failing function before editing generated C. Follow the root proof and coverage rules for changes under `src/` or `sdk/`. Edit durable sources, since generated files under `build/` are replaced.

## Verify and hand off

Run the relevant display, renderer and virtual gamepad checks in [Development checks](README.md#development-checks). Retest the original failure and both aspect ratios. Check fullscreen, audio and input when affected. Distinguish scripted checks from hands-on play.

Keep only the latest verified game DMG at `build/Jet Set Radio.dmg`. Do not retain older DMGs or app backups. Keep only the app and Applications link in `build/arm/volume/`. After packaging, verify the image, mount it read-only and test the actual bundle. Use a fresh mount point and detach it after testing.

```sh
hdiutil verify "build/Jet Set Radio.dmg"
```

On the mounted app, run `codesign --verify --deep --strict` and check `lipo -archs` on both executables under `Contents/MacOS/` and `Contents/Frameworks/SDL3.framework/SDL3`. Each should report only `arm64`. The app is locally signed and has no Apple notarization.

Run `git diff --check`, `python3 tools/progress.py` and the root `bash build.sh` check. The separate Dreamcast byte comparison previously stopped because the Katana SDK path was unset. Report the actual result. A successful Mac launch cannot establish a Dreamcast `MATCH`.

Leave a concise record of the symptom, root cause, files changed, before/after measurements, test coverage, unresolved issues, log paths and which artifact was updated. Refresh this handoff when the workflow or verified baseline changes.

## PAL title replay · 2026-12-20

The skater missed rails and eventually jumped against scenery. The ARM64 game thread now rounds to nearest with subnormals flushed (`port/runtime/float_env.h`). The earlier round-toward-zero setting turned a 48-frame clip scaled by `0.833333313f` into 39.999996 frames. `player_jump_begin` truncates the result of `player_clip_frames` before using it for jump timing. Changing only clip rounding restored the early rails but the route diverged later. Keep the game rounding mode on interrupt entry too. The refresh timer is unchanged.

For the reference, run the European disc in Flycast with TV RGB and select 50 Hz. VGA boots the other executable. Compare the first `PLAYDEMO_P50.AFS` segment by pad record address and remaining repeat count, since startup frames vary. The player is action 0x6A. Its state function is at +0x6C, position at +0xB8 and pad pointer at +0x18. The first 2,324 paired samples (replay updates 4 through 2,327) went from 1,007 state differences and six grinds to zero state differences and all 23 grinds. Maximum position error was 0.078 game units or less. This is an emulator comparison with HLE BIOS. Run the rounding test in README.md and leave the app idle for 110 seconds when retesting.

The staged app was rebuilt. The DMG was left unchanged. Local comparison logs are available with `tail -f /tmp/jsr-title-original.log /tmp/jsr-title-clips.log /tmp/jsr-title-fix.log`.

## Stereo music · 2026-12-20

Music played on the left with noise on the right. At 0x8C21FEA8 the original `mwSbOpenPort` pushes the right bank ID, left bank ID and channel count for `sdPstmOpenPortMw`. Generated C passed only the first bank. The Mac build now passes both IDs explicitly and restores the missing SH-4 stack word in `port/mac/compile_game.py`. The two known calls are mono and stereo. Recheck the call sites if the SDK C changes. Channel 57 should use 0x1F7F80 with loop end 0x2000. The wrong bank was 0x1E0000 with loop end 0xF800.

The PCM16 streaming loop in `port/runtime/aica.c` now wraps before reading the end address. The earlier extra sample every 8,192 samples caused drift even after routing was fixed. The change leaves one-shot effects and ADPCM untouched. Use `python3 port/mac/test/audio_test.py --reference` after bundling to compare the actual Mac audio pipe with `LET_F1.ADX`. An instrumented mix gave left and right correlations of 0.99995 and 0.99994 in seconds 3–5 of the music. A 115-second scripted check exercised three stereo starts along with mono and effect channels. These checks cover digital samples before speaker output.

Local logs are available with `tail -f /tmp/jsr-audio-compare.log /tmp/jsr-audio-play.log /tmp/jsr-audio-validation.log`.

The signed ARM64 staged app passed the audio pipe test at −0.28 dB right relative to left. The two disc correlations matched the instrumented run. The old app failed at +6.30 dB with nearly unrelated channels. The DMG was not rebuilt.

## Boot skip and Tutorial text · 2026-12-20

Start skips the remaining Sega, ADX and graffiti screens in one press. The native controller path remembers an early tap through loading. In the PAL action table, slot 14 runs FUN_8c017518 and slot 15 runs FUN_8c024bb0. Their cleanup phases are 5 and 11. Slot 6 reaching FUN_8c014c60 ends the override. Keep resource loading intact. Test separate starts with scripted taps at frames 60, 230 and 348. The last tap reached phase 7, before the original disclaimer accepted input.

Main menu Tutorial, Lesson 1, sends a PowerVR user tile clip with inclusive bounds (6,0) to (14,13) for the scrolling message. The port ignored that command. The renderer now tests the polygon's clip in guest coordinates before widescreen scaling. Rebuild the engine and launcher together because the draw record grew from 32 to 36 bytes. Run bash port/mac/test/build.sh followed by python3 port/mac/test/smoke.py to check inside, outside and disabled clipping.

Local traces and checks can be followed with `tail -f /tmp/jsr-tutorial-render.log /tmp/jsr-tutorial-fix.log /tmp/jsr-tutorial-check.log /tmp/jsr-tutorial-validation.log`.

## Foliage and character depth · 2026-12-20

Start at frame 60, then let the title demo run. The featured skater varies between launches. When Gum appears, check the close-up around frame 300. For street trees, choose New Game at frame 470 and advance dialogue with A. Check Gum's first skating demonstration. Use the same input timings in both aspect ratios.

Captured frames had PT_ALPHA_REF zero. Initialize PVR + 0x11C to 255 at hardware startup, matching [Flycast's register reset](https://github.com/flyinghead/flycast/blob/master/core/hw/pvr/pvr_regs.cpp). Explicit writes, including zero, still work. Compare rounded 8-bit alpha to avoid rejecting opaque texels due to interpolation error. Gum's solid meshes used the translucent list with ISP C8800000, opaque vertex and texture alpha and source-over blending. The renderer previously disabled all depth writes in that list. Preserve requested writes for solid 3D source-over polygons so overlapping strips resolve per pixel. The smoke test exercises the alpha cutoff and overlapping surfaces. Actual mesh intersections can still occur.

Follow the local checks with `tail -f /tmp/jsr-trees-capture.log /tmp/jsr-trees-replay.log /tmp/jsr-trees-fix.log /tmp/jsr-trees-validation.log`.

## Shibuya enemy push crash · 2026-12-23

A PS4 controller run in 4:3 exited at frame 3,817 after the last graffiti. The fault was a store to 0x100000000 in FUN_8c06e028 + 1028, called by FUN_8c079034. The original SH-4 caller pushes a vector destination at 0x8C079052. The hand-written C expects a returned struct while gen_dt.c writes three words through its fifth integer argument. The Mac compiler adaptation in compile_game.py passes the address of the local vector explicitly. Recheck both signatures if regenerating these functions.

After building the engine, run `python3 port/mac/test/enemy_push_test.py` from the repository root. It links the compiled game objects and uses the mapped game stack. The original caller faulted with exit 4. The corrected caller passed the state 2 early return, planar and vertical unit directions, zero displacement and both motion choices. The staged app, DMG and installed app were updated. The test runs used separate VMU copies.

Follow the local evidence with `tail -f /tmp/jsr-shibuya-replay.log /tmp/jsr-shibuya-trace.log /tmp/jsr-shibuya-test.log /tmp/jsr-shibuya-installed-play.log /tmp/jsr-shibuya-retest.log /tmp/jsr-shibuya-validation.log`.

## Right-stick orbit · 2026-12-23

Rebuild the launcher and engine together. The controller reply is now 32 bytes, with two signed 16-bit axes and a 32-bit R3 flag after the original 24 bytes. Mac compilation of FUN_8c01dd1c calls jsr_camera after selecting the draw camera at +0x190. Only the normal FUN_8c01e500 follow path accepts input. The original follow data remains available for recentering. See the Mac README for the camera and virtual pad tests.

Shibuya replays with injected right-stick input exercised orbit, tilt, R3 and the transition to scripted graffiti views. The initial widescreen run used the original aim point. The final 4:3 run used a 30-unit orbit centered on the skater and completed 2,541 frames. Nearby scenery can still obscure the player, especially beside the bus and ramp. R3 restores follow. Physical right-stick testing remains open. The installed app and DMG match the signed staged build.

Follow with `tail -f /tmp/jsr-camera-build.log /tmp/jsr-camera-replay.log /tmp/jsr-camera-tests.log /tmp/jsr-camera-package.log /tmp/jsr-camera-install.log`.

## Widescreen cutscene overlays · 2026-12-23

Shibuya uses the 3D group bit for untextured, constant-depth letterbox bars and fades. The previous flat2d check left the outer edges exposed. In port/runtime/draw.c, screen_overlay identifies solid full-width rectangles touching the top or bottom before batching. The 16:9 edge test failed before the change. Both aspect ratios now pass, including the partial-width control. The Shibuya replay confirmed the transition and dialogue bars reach both sides. One diagnostic launch could not reserve the stack at 0x120000000. Retrying succeeded.

Follow with `tail -f /tmp/jsr-bars-baseline.log /tmp/jsr-bars-replay.log /tmp/jsr-bars-tests.log /tmp/jsr-bars-package.log /tmp/jsr-bars-install.log`.

## Professor K narration · 2026-12-23

The New Game comic is chapter 29 of FUN_8c0515a4, action 0x8BE. Its script and FUN_8c09d8a4 advance by 1.2 timeline frames per two fields. At 59.94 Hz the first page gave way to the second after 19.95 seconds of audio, cutting off the 22.575-second voice recording. The Mac video timer now runs at 50 Hz during the story task, preserving field parity and scanline across changes. Matching the callback as well as the slot avoids slowing unrelated tasks. The AICA clock is unchanged.

With a fresh VMU and keys 60:S,330:S,400:A,470:A,540:A,610:A,680:A the audio pipe matched SND_DJTALK.AFS entries 159, 160 and 161 at 15.169, 39.094 and 50.214 seconds. All three retained their last full second. Use `python3 port/mac/test/story_sync_test.py` to check the timing before, during and after the comic. This covers the New Game sequence. Other chapters using that task share the change.

Follow with `tail -f /tmp/jsr-k-sync-baseline.log /tmp/jsr-k-sync-story.log /tmp/jsr-k-sync-build.log /tmp/jsr-k-sync-verify.log /tmp/jsr-k-sync-test.log /tmp/jsr-k-sync-package.log`.

## Camera-relative steering · 2026-12-23

Recompile gen_h.c, gen_hx.c and gen_is.c when changing the steering adapter in compile_game.py. The six reads of camera +0xC4 via player +0x840 use jsr_steering_yaw during orbit. The normal follow solver retains its own heading. Waiting at rest preserves the turn delay. Holding up waits for the follow view to align before blending.

Shibuya replays rotated 90 degrees each way, waited 42 frames, then held up. Travel from frames 1420 to 1500 aligned within 0.5 degrees of the recorded view in both runs. Follow resumed by frame 1600. Tested with injected input. The verified DMG and installed app match the staged binaries.

Follow with `tail -f /tmp/jsr-steer-{inspect,replay,left,build,right-final,left-final,tests,package,install}.log`.
