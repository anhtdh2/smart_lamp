#ifndef SERVICE_WIFI_H
#define SERVICE_WIFI_H

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*wifi_connected_callback_t)(void);

void anhtdh_sv_wifi_init(wifi_connected_callback_t on_connect_callback);

void anhtdh_sv_wifi_loop(void);

bool anhtdh_sv_wifi_is_connected(void);

#ifdef __cplusplus
}
#endif

#endif // SERVICE_WIFI_H