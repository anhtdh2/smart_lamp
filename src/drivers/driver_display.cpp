#include <Arduino.h>
#include <lvgl.h>
#include "driver_display.h"

static const uint32_t screenWidth  = 800;
static const uint32_t screenHeight = 480;

static lv_color_t buf1[screenWidth * 10];
static void display_flush_cb(lv_display_t *disp, const lv_area_t *area, uint8_t *px_map) {

    lv_display_flush_ready(disp);
}


static void touchpad_read_cb(lv_indev_t *indev, lv_indev_data_t *data) {
}

void display_init(void) {
    lv_init();
    
    lv_display_t *disp = lv_display_create(screenWidth, screenHeight);
    
    lv_display_set_flush_cb(disp, display_flush_cb);
    
    lv_display_set_buffers(disp, buf1, NULL, sizeof(buf1), LV_DISPLAY_RENDER_MODE_PARTIAL);

    lv_indev_t *indev = lv_indev_create();
    lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
    lv_indev_set_read_cb(indev, touchpad_read_cb);
    
    Serial.println("Display driver initialized for LVGL v9.");
}