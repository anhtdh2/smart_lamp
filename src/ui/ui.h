#ifndef _UI_H
#define _UI_H

#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"

extern lv_obj_t *ui_Screen1;
extern lv_obj_t *ui_Screen2;

void ui_init(void);

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif