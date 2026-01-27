/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Configuration for MediaTek MT7981 SoC
 *
 * Copyright (C) 2022 MediaTek Inc.
 * Author: Sam Shih <sam.shih@mediatek.com>
 */

#ifndef __MT7981_H
#define __MT7981_H

#define CFG_EXTRA_ENV_SETTINGS \
            "os_type=openwrt\0" \
			"bootargs_ubuntu=console=ttyS0,115200n1 loglevel=8 root=/dev/mmcblk0p1 rw rootfstype=ext4 rootwait=5 earlycon=uart8250,mmio32,0x11002000\0" \
			"bootcmd_ubuntu=ext4load mmc 0:1 46000000 /boot/leoli.img; bootm 46000000#${board_name}\0" \
            "boot_ubuntu=setenv bootargs ${bootargs_ubuntu}; run bootcmd_ubuntu\0"

#endif
