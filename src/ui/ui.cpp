#include "ui.h"

lv_obj_t *ui_Screen1;
lv_obj_t *ui_Screen2;

void ui_Screen1_screen_init(void) {
    ui_Screen1 = lv_obj_create(NULL);
    lv_obj_clear_flag(ui_Screen1, LV_OBJ_FLAG_SCROLLABLE);

    lv_obj_t *label1 = lv_label_create(ui_Screen1);
    lv_obj_set_align(label1, LV_ALIGN_CENTER);
    lv_label_set_text(label1, "Screen 1: Connecting to WiFi...\n\nPlease connect to 'PixPay-Setup' AP\n to configure your network.");
}

void ui_Screen2_screen_init(void) {
    ui_Screen2 = lv_obj_create(NULL);
    lv_obj_clear_flag(ui_Screen2, LV_OBJ_FLAG_SCROLLABLE);

    lv_obj_t *label2 = lv_label_create(ui_Screen2);
    lv_obj_set_align(label2, LV_ALIGN_CENTER);
    lv_label_set_text(label2, "Screen 2: WiFi Connected!\n\nSelect amount to pay.");
}

void ui_init(void) {
    lv_disp_t *disp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(disp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), true, LV_FONT_DEFAULT);
    lv_disp_set_theme(disp, theme);
    
    ui_Screen1_screen_init();
    ui_Screen2_screen_init();

    lv_disp_load_scr(ui_Screen1);
}