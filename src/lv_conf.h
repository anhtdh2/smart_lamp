#ifndef LV_CONF_H
#define LV_CONF_H

#include <stdint.h>

/* Color depth:
 * - 1:  1 byte per pixel
 * - 8:  8 bits per pixel
 * - 16: 16 bits per pixel
 * - 32: 32 bits per pixel
 */
#define LV_USE_DRAW_SW_ASM LV_DRAW_SW_ASM_NONE
#define LV_COLOR_16_SWAP 1

/* Dot Per Inch: used to scale fonts and layouts*/
#define LV_DPI_DEF 130

/* Enable logging */
#define LV_USE_LOG 1
#if LV_USE_LOG
/* Optional: Select a log level. */
#define LV_LOG_LEVEL LV_LOG_LEVEL_WARN
#endif

/* --- THEME --- */
#define LV_THEME_DEFAULT_DARK 1

/* --- FONT --- */
#define LV_FONT_MONTSERRAT_14 1
#define LV_FONT_DEFAULT &lv_font_montserrat_14

/*==================
 *  WIDGETS
 *================*/

/* CHECKBOX */
#define LV_USE_CHECKBOX     1

/* BUTTON */
#define LV_USE_BTN          1

/* IMAGE */
#define LV_USE_IMG          1

/* LABEL */
#define LV_USE_LABEL        1
#if LV_USE_LABEL
#  define LV_LABEL_TEXT_SELECTION 1
#endif

/* QR CODE */
#define LV_USE_QRCODE       1

/*==================
 *  LAYOUTS
 *================*/
#define LV_USE_FLEX        1

#endif