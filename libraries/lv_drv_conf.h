#ifndef LV_DRV_CONF_H
#define LV_DRV_CONF_H

#include "lv_conf.h"

/*********************
 * DELAY INTERFACE
 *********************/
#define LV_DRV_DELAY_INCLUDE  "pico_gc9a01_hal.h"
#define LV_DRV_DELAY_US(us)
#define LV_DRV_DELAY_MS(ms)   pico_gc9a01_delay_ms(ms)

/*********************
 * DISPLAY INTERFACE
 *********************/
#define LV_DRV_DISP_INCLUDE              "pico_gc9a01_hal.h"
#define LV_DRV_DISP_CMD_DATA(val)        pico_gc9a01_dc(val)
#define LV_DRV_DISP_RST(val)             pico_gc9a01_rst(val)
#define LV_DRV_DISP_SPI_CS(val)          pico_gc9a01_cs(val)
#define LV_DRV_DISP_SPI_WR_BYTE(data)    pico_gc9a01_spi_wr_byte(data)
#define LV_DRV_DISP_SPI_WR_ARRAY(adr, n) pico_gc9a01_spi_wr_array((const uint8_t *)(adr), (n))

/*********************
 * DISPLAY DRIVERS
 *********************/
#define USE_GC9A01 1

#endif /* LV_DRV_CONF_H */