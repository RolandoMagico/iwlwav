# iwlwav for OpenWrt

The MaxLinear (formerly Intel/Lantiq) WAV600 "iwlwav" Wi-Fi driver, ported
to upstream Linux cfg80211/mac80211 and hostapd so that it can be built as an
OpenWrt kernel package. Target hardware is the AVM FRITZ!Box 7590 AX, which
has two WAV600 PCIe cards:

| PCIe        | Chip   | Band                                  |
|-------------|--------|---------------------------------------|
| 0000:01:00.0 | WAV624 | 5 GHz, 4x4                           |
| 0001:01:00.0 | WAV614 | 2.4 GHz, 4x4 (plus an unused 5 GHz 1x1 part) |

## Origin and history

The code comes from AVM's GPL source release for the FRITZ!Box 7590 AX,
FRITZ!OS 08.51 (`source-files-FRITZ.Box_7590_AX-grx5-08.51.tar`, directory
`sources/driver/src/drivers/net/wireless/intel/iwlwav`).

- The tag `avm-08.51` is that directory exactly as AVM released it.
- Every commit after it is a change to AVM's code, so
  `git diff avm-08.51` shows the whole port.

## Building with OpenWrt

The repository is used like mt76: OpenWrt's `package/kernel/iwlwav/Makefile`
fetches a fixed commit of it.

```make
PKG_SOURCE_PROTO:=git
PKG_SOURCE_URL:=https://github.com/RolandoMagico/iwlwav.git
PKG_SOURCE_DATE:=<date of the commit>
PKG_SOURCE_VERSION:=<commit hash>
PKG_MIRROR_HASH:=<generated with: make package/iwlwav/check FIXUP=1 V=s>
```

The package builds `mtlkroot.ko` (logging core) and `mtlk.ko` (driver)
against OpenWrt's backports mac80211, with the vendor Kconfig options passed
as `CPTCFG_` defines. For local development, point
`package/kernel/iwlwav/git-src` at a clone of this repository and enable
`CONFIG_SRC_TREE_OVERRIDE`.

The board-specific parts (calibration data and per-unit MAC addresses from
the boot loader/TFFS) live in the OpenWrt target, not here.

## Firmware

The chip firmware is **not** part of this repository. It belongs to
FRITZ!OS and has no licence that allows redistribution; it has to be taken
from a FRITZ!OS image of the box (`/lib/firmware`).

## License

GPL-2.0 or BSD-2-Clause, as stated by MaxLinear/Intel in [LICENSE](LICENSE).
AVM's changes are under the same terms.
