#include "secrets.h"
#include <Arduino.h>

//=================================================================
//                           WIFI
//==================================================================

const char *WIFI_SSID = "SALA 09";
const char *WIFI_SENHA = "info@134";

//=================================================================
//                           MQTT
//==================================================================

const char *MQTT_BROKER = "89175cc017d94daca0e8c47428b6a311.s1.eu.hivemq.cloud";
const int MQTT_PORTA = 8883; // 8883 para TSL e 1883 para sem TLS
const char *MQTT_CLIENT_ID = "kaelsp32";
const char *MQTT_USUARIO = "Alisson";
const char *MQTT_SENHA = "Senai@134";
const bool MQTT_USAR_TLS = true;
// Progmen evita que isto va para memoria ram
const char MQTT_CERTIFICADO_CA[] PROGMEM = ""; // R indica raw string
const char *TOPICOS_PUBLICAR[] = {
    "sistema/estado"};
const int TOTAL_TOPICOS_PUBLICAR = 1;
const char *TOPICOS_RECEBER[] = {
    "sistema/log"
};
const int TOTAL_TOPICOS_RECEBER = 1;

//=================================================================
//                           AWS
//==================================================================

const bool USAR_AWS_IOT = true;

const char *AWS_CERT_CA PROGMEM = R"EOF(
-----BEGIN CERTIFICATE-----
MIIDQTCCAimgAwIBAgITBmyfz5m/jAo54vB4ikPmljZbyjANBgkqhkiG9w0BAQsF
ADA5MQswCQYDVQQGEwJVUzEPMA0GA1UEChMGQW1hem9uMRkwFwYDVQQDExBBbWF6
b24gUm9vdCBDQSAxMB4XDTE1MDUyNjAwMDAwMFoXDTM4MDExNzAwMDAwMFowOTEL
MAkGA1UEBhMCVVMxDzANBgNVBAoTBkFtYXpvbjEZMBcGA1UEAxMQQW1hem9uIFJv
b3QgQ0EgMTCCASIwDQYJKoZIhvcNAQEBBQADggEPADCCAQoCggEBALJ4gHHKeNXj
ca9HgFB0fW7Y14h29Jlo91ghYPl0hAEvrAIthtOgQ3pOsqTQNroBvo3bSMgHFzZM
9O6II8c+6zf1tRn4SWiw3te5djgdYZ6k/oI2peVKVuRF4fn9tBb6dNqcmzU5L/qw
IFAGbHrQgLKm+a/sRxmPUDgH3KKHOVj4utWp+UhnMJbulHheb4mjUcAwhmahRWa6
VOujw5H5SNz/0egwLX0tdHA114gk957EWW67c4cX8jJGKLhD+rcdqsq08p8kDi1L
93FcXmn/6pUCyziKrlA4b9v7LWIbxcceVOF34GfID5yHI9Y/QCB/IIDEgEw+OyQm
jgSubJrIqg0CAwEAAaNCMEAwDwYDVR0TAQH/BAUwAwEB/zAOBgNVHQ8BAf8EBAMC
AYYwHQYDVR0OBBYEFIQYzIU07LwMlJQuCFmcx7IQTgoIMA0GCSqGSIb3DQEBCwUA
A4IBAQCY8jdaQZChGsV2USggNiMOruYou6r4lK5IpDB/G/wkjUu0yKGX9rbxenDI
U5PMCCjjmCXPI6T53iHTfIUJrU6adTrCC2qJeHZERxhlbI1Bjjt/msv0tadQ1wUs
N+gDS63pYaACbvXy8MWy7Vu33PqUXHeeE6V/Uq2V8viTO96LXFvKWlJbYK8U90vv
o/ufQJVtMVT8QtPHRh8jrdkPSHCa2XV4cdFyQzR1bldZwgJcJmApzyMZFo6IQ6XU
5MsI+yMRQ+hDKXJioaldXgjUkK642M4UwtBV8ob2xJNDd2ZhwLnoQdeXeGADbkpy
rqXRfboQnoZsG4q5WTP468SQvvG5
-----END CERTIFICATE-----
)EOF";
const char *AWS_CERT_CRT PROGMEM = R"EOF(
-----BEGIN CERTIFICATE-----
MIIDWTCCAkGgAwIBAgIUZQlYYPBCg+Pnu6HzluTDnRig0fgwDQYJKoZIhvcNAQEL
BQAwTTFLMEkGA1UECwxCQW1hem9uIFdlYiBTZXJ2aWNlcyBPPUFtYXpvbi5jb20g
SW5jLiBMPVNlYXR0bGUgU1Q9V2FzaGluZ3RvbiBDPVVTMB4XDTI2MDUxODE3Mjky
MVoXDTQ5MTIzMTIzNTk1OVowHjEcMBoGA1UEAwwTQVdTIElvVCBDZXJ0aWZpY2F0
ZTCCASIwDQYJKoZIhvcNAQEBBQADggEPADCCAQoCggEBALg7Nu/+XZ1MuvrQsXUw
x60xu+AkR7BA81oMCtvN9H3k2wJZVhpTGevd/E47/Tku6H+CrsgFEHHIkXz9ufic
XmKGokClrCMv4u1/dQa3z5EJ7Jg7PCjU41b5u0LFd2ZY6zM6Y1WktESQVHhVUMGq
fj12AUQOIzCmZNTYjjYKmcWcPk48x2tFyR7W0pswBCnHVC/t4R86m6woJKSuDcFh
ldnDjYY17/Eg5Jt31amqPQC1hDNW+3/aRCgizygJ4A+Fsd2GeT+eTWG4OXQ4B5Xn
/1RRdEe0I1lFzkQfs2oovvT4zw89CKngwqJnp1EinQPC/bnGsLFdzjjNVBUWvmx5
pSUCAwEAAaNgMF4wHwYDVR0jBBgwFoAUKotTr+sb/80B6X6uiuUKIEMuiGswHQYD
VR0OBBYEFPKHZw8xgBFWuWKRihxtSdCu5lIKMAwGA1UdEwEB/wQCMAAwDgYDVR0P
AQH/BAQDAgeAMA0GCSqGSIb3DQEBCwUAA4IBAQCcdMARbDx3Ix1IOUEQrrf06GBi
rCbrfpbCqzXuIPp+iWwWbCr2f/qQav3/8YO1fdJzoKjvuygd03/BIOD8IXzf9rZd
A9k9TOpF7Dm3PtZK1czpb/gAL1A2W4oNZZFdCyFVZztByuqb458Mk5AJ+j7pDjzj
IGr/VuN45kF/y8+WO8dOf/W1qLKJvrC6CH7INkZHLMeAhIU3idQsqLidvpCyse2L
RWe5p/fQn9xZr305W8k9Wvvt4xBL8XG0u7iL0jHNIWCD8U9QX6xXSvi+OvuqbXxT
9HQjw8umI4tMp07BCAz9cYnUmf1waCZVCUfO0pszquAEhoMHMRqiP0JRbxNF
-----END CERTIFICATE-----
)EOF";
;
const char *AWS_CERT_PRIVATE PROGMEM = R"EOF(
-----BEGIN RSA PRIVATE KEY-----
MIIEowIBAAKCAQEAuDs27/5dnUy6+tCxdTDHrTG74CRHsEDzWgwK2830feTbAllW
GlMZ6938Tjv9OS7of4KuyAUQcciRfP25+JxeYoaiQKWsIy/i7X91BrfPkQnsmDs8
KNTjVvm7QsV3ZljrMzpjVaS0RJBUeFVQwap+PXYBRA4jMKZk1NiONgqZxZw+TjzH
a0XJHtbSmzAEKcdUL+3hHzqbrCgkpK4NwWGV2cONhjXv8SDkm3fVqao9ALWEM1b7
f9pEKCLPKAngD4Wx3YZ5P55NYbg5dDgHlef/VFF0R7QjWUXORB+zaii+9PjPDz0I
qeDComenUSKdA8L9ucawsV3OOM1UFRa+bHmlJQIDAQABAoIBAGBdWNcfzgfBYuxe
zPPnmApXwVX0pCrlTmUDd4qRqBlR49zOreMHJL/jVV32svV+O862pIWrYHaj2rXu
YaBQ6m3Ozn/SKMAfBCwGR0hETSYocsEN+uHAuUl9Rx4d+95lFGGvYNYjWMekVwq6
VYt3iqDLYM4gNvfzkTpkK77IvLZHpsS056a8QJ5Idgats9whU/R1RoIw63yKCJIm
tWmZDynxZBXI6AY3NPgFFDDqKCucPgs9ZeI2/LS06ek3+PJuDmtVN1RiohFXzwWQ
NdLgo3DM4tjvs03fBKWI5h4cAXApT1+NLf4Cu7MZHE7POpyN6btfO2N5KWDJ51T9
VQ5c1eECgYEA9aJvRrxe1JGvcFjw0tbfp/uzOx4PJcgJjsS9tSDuOp8BNcuZeROg
lRi+fNembiYnlFqTz7pc2A9d3zrate37lgKqrslAIVqv5ydcPQXyjthgcKBWEqiv
D6VtH9R5dVpTIhz+SVTy7JoEtMQczWeA9c0oAqQvRHu0k/C3jYR4HrcCgYEAwAFy
eyjearRlqfUH2fcpB/x6uxkSRCTXCNlupZLmedr8jCFFywzS2h7v+wnT03h7lVbq
HX7lkBgo5edQuWCixsUlBCmVRFA0OuaGJ2Fe1tBL6pPujXOxblnFqsXDICu+O8k6
Kl4vEB6TOXd9G5NaLhc1qRKVnmUwllR9dzJP/wMCgYA3NlLC2JaMO07u9t7y1V+i
d54a3K/U8zjKwYhOzV8fCByShfgyUeoXeV9f2m1LdwIQg6eT2rUBz7pu8eC1Yg/Z
8TGCZjQnCyZc0+kUwmB6IULULgYK3aWz46A6tlyytyHWmiPCQfj0m84Q/7/ln61K
Eto6dcM2JoQ5eLMZeTwy0wKBgQCu0eKBfsGcWCpkp+SBMgha7Ch3KCm4f+6GcSrM
eMd+1cOydy0L5t4omZiZcuY6mm2zmNJLDtpH66d5RLb8Qp+S6bd9Zbsx2vDjXDdz
rbVjU3571DuU8Wzw864FglDaftmTp/Fc2Cpzu9MCtOflbrHiW2GRUomGEc4+Yilm
mRm7LwKBgCf3ZhDcuC/sZQJg3PQqfvn2yIZyD8xNziUlYclrb+1/mLqxH61KY27T
VSNA5xOSP4UAjHsO1r5UF7ixpbyE20tPRmu9gDtjQ+ErQiNGXOlp17zCPUYnr0OS
GuACK3cYBbKHggKAVCuZ8vv8Mi7fVb3n++u1doe72E1Bsype/lfF
-----END RSA PRIVATE KEY-----

)EOF";

const char *AWS_IOT_ENDPOINT = "a1kz80bmd4l7v3-ats.iot.us-east-1.amazonaws.com";
const int AWS_IOT_PORT PROGMEM = 8883;
const char *AWS_IOT_CLIENT_ID = "james";

//================================================================
//                          DEBUG
//==================================================================

// 0 = sem mensagens
// 1 = apenas erros
// 3 = todas mensagens
const int DEBUG_NIVEL_INICIAL = 2;

// Pino usado para forçar todas as mensagens na inicilização
const int PINO_HABILITA_DEBUG_COMPLETO = 4;
