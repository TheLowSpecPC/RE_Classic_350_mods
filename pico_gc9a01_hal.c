#include "pico_gc9a01_hal.h"
#include "pico/stdlib.h"
#include "hardware/spi.h"
#include "hardware/gpio.h"

#define GC9A01_SPI_PORT spi0

void pico_gc9a01_hal_init(void)
{
    spi_init(GC9A01_SPI_PORT, GC9A01_SPI_BAUDRATE);
    gpio_set_function(GC9A01_PIN_SCK, GPIO_FUNC_SPI);
    gpio_set_function(GC9A01_PIN_MOSI, GPIO_FUNC_SPI);

    gpio_init(GC9A01_PIN_CS);
    gpio_set_dir(GC9A01_PIN_CS, GPIO_OUT);
    gpio_put(GC9A01_PIN_CS, 1);

    gpio_init(GC9A01_PIN_DC);
    gpio_set_dir(GC9A01_PIN_DC, GPIO_OUT);
    gpio_put(GC9A01_PIN_DC, 1);

    gpio_init(GC9A01_PIN_RST);
    gpio_set_dir(GC9A01_PIN_RST, GPIO_OUT);
    gpio_put(GC9A01_PIN_RST, 1);

#if GC9A01_PIN_BL >= 0
    gpio_init(GC9A01_PIN_BL);
    gpio_set_dir(GC9A01_PIN_BL, GPIO_OUT);
    gpio_put(GC9A01_PIN_BL, 1);
#endif
}

void pico_gc9a01_cs(uint8_t val)
{
    gpio_put(GC9A01_PIN_CS, val ? 1 : 0);
}

void pico_gc9a01_dc(uint8_t val)
{
    gpio_put(GC9A01_PIN_DC, val ? 1 : 0);
}

void pico_gc9a01_rst(uint8_t val)
{
    gpio_put(GC9A01_PIN_RST, val ? 1 : 0);
}

void pico_gc9a01_spi_wr_byte(uint8_t data)
{
    spi_write_blocking(GC9A01_SPI_PORT, &data, 1);
}

void pico_gc9a01_spi_wr_array(const uint8_t *data, uint32_t len)
{
    spi_write_blocking(GC9A01_SPI_PORT, data, len);
}

void pico_gc9a01_delay_ms(uint32_t ms)
{
    sleep_ms(ms);
}