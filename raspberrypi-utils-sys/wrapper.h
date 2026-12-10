#ifndef WRAPPER_H
#define WRAPPER_H

#include "piolib.h"
#include "pico/stdlib.h"
#include "hardware/pio.h"
#include "hardware/clocks.h"
// Add other headers from clang/raspberrypi-utils/piolib/include if needed

static inline bool pio_is_err(PIO pio)
{
    return PIO_IS_ERR(pio);
}

static const uint piolib_origin_any = PIO_ORIGIN_ANY;

#endif
