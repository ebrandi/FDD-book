/*
 * Copyright (c) 2026 Your Name <you@example.com>
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#ifndef _DEV_MYDRV_MYDRV_H_
#define _DEV_MYDRV_MYDRV_H_

#include <sys/lock.h>
#include <sys/mutex.h>

struct mydrv_softc {
	device_t	 dev;
	struct mtx	 mtx;

	/*
	 * Add resource handles, bus_space tags, interrupt
	 * cookies, and any per-device state below.
	 */
};

#endif /* _DEV_MYDRV_MYDRV_H_ */
