// File mau chua thong tin Wi-Fi va chung chi AWS IoT Core.
// Copy file nay thanh include/secrets.h roi dien khoa that vao (secrets.h da duoc gitignore).
#pragma once

#define WIFI_SSID "Wokwi-GUEST"
#define WIFI_PASSWORD ""

#define AWS_IOT_ENDPOINT "a1u4n91el5k3di-ats.iot.ap-southeast-2.amazonaws.com"
#define THING_NAME "tuoicay-pico-01"

static const char AWS_ROOT_CA[] PROGMEM = R"EOF(
-----BEGIN CERTIFICATE-----
DIEN_NOI_DUNG_AmazonRootCA1.pem_VAO_DAY
-----END CERTIFICATE-----
)EOF";

static const char DEVICE_CERT[] PROGMEM = R"EOF(
-----BEGIN CERTIFICATE-----
DIEN_NOI_DUNG_device.cert.pem_VAO_DAY
-----END CERTIFICATE-----
)EOF";

static const char DEVICE_PRIVATE_KEY[] PROGMEM = R"EOF(
-----BEGIN RSA PRIVATE KEY-----
DIEN_NOI_DUNG_device.private.key_VAO_DAY
-----END RSA PRIVATE KEY-----
)EOF";