#include <WiFi.h>

// ---------- Wi-Fi credentials ----------
const char* wifiSsid = "Wokwi-GUEST";   // open network of the Wokwi simulator
const char* wifiPassword = "";          // no password for Wokwi-GUEST

// ---------- Static IP settings (must belong to the same subnet as the network) ----------
IPAddress staticIp(10, 10, 0, 200);     // IP address chosen for the ESP32
IPAddress gatewayIp(10, 10, 0, 1);      // router / gateway address
IPAddress subnetMask(255, 255, 255, 0); // subnet mask
IPAddress primaryDns(8, 8, 8, 8);       // primary DNS server

void setup() {
    Serial.begin(115200);

    // Station mode: the ESP32 joins an existing Wi-Fi network
    WiFi.mode(WIFI_STA);

    // WiFi.config() must be called BEFORE WiFi.begin()
    if (!WiFi.config(staticIp, gatewayIp, subnetMask, primaryDns)) {
        Serial.println("Static IP configuration failed!");
    }

    // Start the connection
    WiFi.begin(wifiSsid, wifiPassword);
    Serial.println("Connecting to WiFi...");

    // Wait until the connection is established
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
    }

    // Show connection status and network configuration
    Serial.println("WiFi Connected Successfully!");
    Serial.println("Network Configuration:");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());
    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());
    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP());
}

void loop() {
}