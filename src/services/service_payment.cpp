#include <Arduino.h>
#include "service_payment.h"

#include <HTTPClient.h>
#include <ArduinoJson.h>

void anhtdh_sv_payment_init(void) {
    Serial.println("Payment Service Initialized.");
}

void anhtdh_sv_payment_request_qrcode(float amount) {
    Serial.printf("Requesting QR code for amount: %.2f\n", amount);

}

void anhtdh_sv_payment_check_status(const char* transaction_id) {
    Serial.printf("Checking payment status for transaction: %s\n", transaction_id);

}