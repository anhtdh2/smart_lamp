#ifndef SERVICE_PAYMENT_H
#define SERVICE_PAYMENT_H

#ifdef __cplusplus
extern "C" {
#endif

void anhtdh_sv_payment_init(void);

void anhtdh_sv_payment_request_qrcode(float amount);

void anhtdh_sv_payment_check_status(const char* transaction_id);

#ifdef __cplusplus
}
#endif

#endif // SERVICE_PAYMENT_H