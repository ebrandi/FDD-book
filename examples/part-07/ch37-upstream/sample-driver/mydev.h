/*
 * Copyright (c) 2026 Your Name <you@example.com>
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#ifndef _DEV_MYDEV_MYDEV_H_
#define	_DEV_MYDEV_MYDEV_H_

/*
 * Per-instance driver state.  The softc is the private scratch
 * space that FreeBSD's Newbus framework hands back to the driver
 * on every call.  Store your device_t, bus-resource pointers,
 * and any per-instance state that needs to survive across
 * invocations of the driver's method table.
 */
struct mydev_softc {
	device_t	 sc_dev;
	struct resource	*sc_mem_res;
	int		 sc_mem_rid;
	struct resource	*sc_irq_res;
	int		 sc_irq_rid;
	void		*sc_irq_cookie;
};

#endif /* _DEV_MYDEV_MYDEV_H_ */
