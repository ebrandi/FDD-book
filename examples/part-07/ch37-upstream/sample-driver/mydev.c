/*
 * Copyright (c) 2026 Your Name <you@example.com>
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#include <sys/cdefs.h>
#include <sys/param.h>
#include <sys/systm.h>
#include <sys/kernel.h>
#include <sys/module.h>
#include <sys/bus.h>

#include <machine/bus.h>
#include <machine/resource.h>
#include <sys/rman.h>

#include <dev/pci/pcireg.h>
#include <dev/pci/pcivar.h>

#include <dev/mydev/mydev.h>

static int	mydev_probe(device_t dev);
static int	mydev_attach(device_t dev);
static int	mydev_detach(device_t dev);

static int
mydev_probe(device_t dev)
{
	/*
	 * Match your PCI vendor/device ID here.  Returning ENXIO
	 * from the skeleton means the driver will never attach
	 * to any real hardware; that is intentional for a
	 * template.  Replace the body with a vendor/device ID
	 * check and device_set_desc() once you have real
	 * hardware to match.
	 */
	return (ENXIO);
}

static int
mydev_attach(device_t dev)
{
	/*
	 * Allocate resources, initialise the device, set up
	 * interrupts, and create any device nodes here.  The
	 * skeleton returns 0 without doing anything because the
	 * probe routine above never matches.
	 */
	return (0);
}

static int
mydev_detach(device_t dev)
{
	/*
	 * Release resources and quiesce the device here.  Undo
	 * everything attach() did, in reverse order.
	 */
	return (0);
}

static device_method_t mydev_methods[] = {
	DEVMETHOD(device_probe,		mydev_probe),
	DEVMETHOD(device_attach,	mydev_attach),
	DEVMETHOD(device_detach,	mydev_detach),
	DEVMETHOD_END
};

static driver_t mydev_driver = {
	"mydev",
	mydev_methods,
	sizeof(struct mydev_softc),
};

DRIVER_MODULE(mydev, pci, mydev_driver, 0, 0);
MODULE_VERSION(mydev, 1);
MODULE_DEPEND(mydev, pci, 1, 1, 1);
