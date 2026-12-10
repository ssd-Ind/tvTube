# tvTube

**tvTube** is a lightweight, custom Cobalt-based YouTube TV client tailored for **32-bit Amazon Fire TV Sticks** (`android-arm` / `armeabi-v7a`).

## Features

- **Ad-Free Playback & SponsorBlock**: Built-in bundled userscript (zero external jsDelivr dependency) with SponsorBlock and DeArrow support.
- **Fire TV Native Voice Search**: Bridges the YouTube TV voice button to Android `RecognizerIntent.ACTION_RECOGNIZE_SPEECH` for Fire TV remotes.
- **32-bit Firestick Optimizations**: Release (`gold`) build profile, disabled debug/Perfetto tracing overhead, and lightweight UI CSS (`backdrop-filter` disabled, faster transitions).
- **Video Speed Control & PiP**: Adjustable playback speed and Picture-in-Picture support.

## Building for 32-bit Fire TV (`android-arm`)

Cobalt 27 LTS Android builds run in a `linux/amd64` environment (via Docker or GitHub Actions):

```bash
# Example GN + Ninja build for 32-bit Fire TV (release/gold)
gn gen out/android-arm_gold
autoninja -C out/android-arm_gold cobalt_apk
```
