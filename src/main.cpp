#include <Arduino.h>
#include "secrets.h"
#include "DebugManager.h"
#include "WiFiManager.h"
#include "MQTTManager.h"
#include <LED.h>
#include <ArduinoJson.h>

void setup()
{
    conectarWiFi();
    configurarDebug();
    configurarMQTT();
    conectarMQTT();
}
void loop()
{
    garantirWiFiConectado();
    garantirMQTTConectado();
    publicarMensagem("sistema/estado", "abobara");
    delay(10000);
}
