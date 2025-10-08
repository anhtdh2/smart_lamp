#include <Arduino.h>
#include <lvgl.h>
#include "drivers/driver_display.h"
#include "ui/ui.h"
#include "services/service_wifi.h"
#include "services/service_payment.h"

void on_wifi_connected_successfully() {
    Serial.println("CALLBACK: WiFi Connected! Loading Screen 2.");
    lv_scr_load(ui_Screen2); 
}

void setup() {
    Serial.begin(115200);
    
    display_init(); 
    
    ui_init();

    anhtdh_sv_wifi_init(on_wifi_connected_successfully);
    
    anhtdh_sv_payment_init();

    Serial.println("Setup finished. Application running.");
}

void loop() {
    anhtdh_sv_wifi_loop();
    lv_timer_handler();
    delay(5);
}