/**
 * @file GC9A01.h
 *
 **/

#ifndef GC9A01_H
#define GC9A01_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/
#ifndef LV_DRV_NO_CONF
#include "lv_drv_conf.h"
#endif

#if USE_GC9A01

#include "lvgl.h"

#if LV_COLOR_DEPTH != 16
#error "GC9A01 currently supports 'LV_COLOR_DEPTH == 16'. Set it in lv_conf.h"
#endif

/*********************
 *      DEFINES
 *********************/
#define GC9A01_HOR_RES 240
#define GC9A01_VER_RES 240

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

int GC9A01_init(void);
void GC9A01_flush(lv_display_t * disp, const lv_area_t * area, uint8_t * px_map);
void GC9A01_setRotation(uint8_t m);
void GC9A01_fillRect(int16_t x, int16_t y, int16_t w, int16_t h, uint16_t color);
void GC9A01_fillScreen(uint16_t color);
uint16_t GC9A01_Color565(uint8_t r, uint8_t g, uint8_t b);
void GC9A01_invertDisplay(bool i);
void GC9A01_drawPixel(int16_t x, int16_t y, uint16_t color);
void GC9A01_drawFastHLine(int16_t x, int16_t y, int16_t w, uint16_t color);
void GC9A01_drawFastVLine(int16_t x, int16_t y, int16_t w, uint16_t color);

/**********************
 *      MACROS
 **********************/

#endif /* USE_GC9A01 */

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* GC9A01_H */