# Build Jet Set Radio for Apple Silicon from scratch

Use a Mac with Apple Silicon, macOS 15 or later, [Homebrew](https://brew.sh/), and your own Jet Set Radio PAL V1.002 disc dump. The first build needs internet access. The finished app runs offline. The Mac build requires no Docker, Rosetta or Katana SDK.

## 1. Install the compiler and Python

If the Xcode Command Line Tools are missing, run the following command and finish the installer before continuing.

```sh
xcode-select --install
```

Install Python and the LLVM version the build scripts use.

```sh
brew install python llvm@18
```

## 2. Clone the Mac branch

Start in a directory where you want a fresh checkout. Run the remaining steps from the repository root in the same terminal.

```sh
git clone --branch mac-arm-port https://github.com/Pimentoso/jet-set-radio-decomp.git
cd jet-set-radio-decomp
```

## 3. Install the pinned tools

The checkout already contains a game-specific serial debug patcher. Copy the contents of the upstream tools directory into the existing directory, preserving that patcher. Keep the trailing slash on the source path.

```sh
kickoff=$(mktemp -d)
git clone --branch "$(cat KICKOFF)" --depth 1 \
  https://github.com/consolesplayingconsoles/dc-decomp-kickoff.git "$kickoff"
rsync -a --exclude='/9-runtime/gen_dbg_patch.py' "$kickoff/scripts/tools/" tools/
ls tools/1-2-baseline/gdi_read.py tools/10-port/{extract_disc,native_build}.py
```

Check that all three scripts are listed before continuing.

## 4. Supply the game files

```sh
mkdir -p gamedata
```

Place exactly one PAL V1.002 `.gdi` file and its three track files in `gamedata/`. Keep the track filenames exactly as listed in the GDI. Git ignores this directory.

Alternatively, leave the dump elsewhere and append `--gdi "/path/to/disc.gdi"` to the Python command in step 5, before the output redirection.

## 5. Build the app and disk image

```sh
set -o pipefail
python3 port/mac/package.py 2>&1 | tee /tmp/jsr-mac-build.log
```

Follow progress from another terminal with `tail -f /tmp/jsr-mac-build.log`.

The script downloads SDL 3.2.10, verifies the PAL boot file, creates `1ST_READ.BIN` if missing, extracts the disc data, compiles the ARM64 game and engine, signs the app locally, and creates and verifies the DMG. Running it again recreates the staged app and replaces the DMG. For a completely fresh build, repeat from step 2 in a new directory.

## 6. Launch

```sh
python3 port/mac/play.py
```

This launches `build/arm/volume/Jet Set Radio.app`. To install it, open `build/Jet Set Radio.dmg` and drag the app into Applications. See the [Mac README](README.md) for controls and development checks.

**Keep the app and DMG private.** Both contain game data from your disc. Saves live separately in `~/Library/Application Support/Jet Set Radio/vmu/`.
