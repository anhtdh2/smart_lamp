#include <WiFi.h>
#include <WiFiManager.h>
#include "service_wifi.h"

static WiFiManager wm;
static wifi_connected_callback_t user_on_connect_callback = NULL;
static bool wifi_connected = false;

void save_config_callback() {
    Serial.println("WiFi Manager: Cấu hình đã được lưu và kết nối thành công!");
    wifi_connected = true;
    if (user_on_connect_callback != NULL) {
        user_on_connect_callback();
    }
}

void anhtdh_sv_wifi_init(wifi_connected_callback_t on_connect_callback) {
    user_on_connect_callback = on_connect_callback;

    WiFi.mode(WIFI_STA);
    wm.setDebugOutput(true);
    wm.setSaveConfigCallback(save_config_callback);
    
    const char *ap_name = "PixPay-Setup";
    wm.autoConnect(ap_name);
    
    Serial.println("Đang khởi tạo dịch vụ WiFi...");
}

void anhtdh_sv_wifi_loop() {
    wm.process();
}

bool anhtdh_sv_wifi_is_connected() {
    return (WiFi.status() == WL_CONNECTED);
}