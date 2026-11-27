#ifndef PICO_GC9A01_HAL_H
#define PICO_GC9A01_HAL_H

#include <stdint.h>
#include <stdbool.h>

/* --- SPI0 Pin Configuration (adjust to match your wiring) --- */
#define GC9A01_PIN_SCK  18
#define GC9A01_PIN_MOSI 19
#define GC9A01_PIN_CS   12
#define GC9A01_PIN_DC   11
#define GC9A01_PIN_RST  13
#define GC9A01_PIN_BL   -1  /* Set to -1 if backlight is wired directly to 3.3V */

#define GC9A01_SPI_BAUDRATE (40 * 1000 * 1000) /* 40 MHz */

void pico_gc9a01_hal_init(void);
void pico_gc9a01_cs(uint8_t val);
void pico_gc9a01_dc(uint8_t val);
void pico_gc9a01_rst(uint8_t val);
void pico_gc9a01_spi_wr_byte(uint8_t data);
void pico_gc9a01_spi_wr_array(const uint8_t *data, uint32_t len);
void pico_gc9a01_delay_ms(uint32_t ms);

#endif /* PICO_GC9A01_HAL_H */