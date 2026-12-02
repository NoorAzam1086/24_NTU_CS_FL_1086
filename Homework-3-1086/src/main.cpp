// Noor Fatima Azam
// 24-NTU-CS-FL-1086
// ESP32 Wi-Fi Connection using Static IP
#include <WiFi.h>
const char* ssid     = "Noor Azam";
const char* password = "Password.";

// Static IP configuration (matches Wokwi's 10.13.37.x network)
IPAddress local_IP(10, 85, 74, 253);    // Fixed IP for the ESP32
IPAddress gateway(10, 85, 74, 71);      // Gateway (router) address
IPAddress subnet(255, 255, 255, 0);    // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);      // Primary DNS (Google)
IPAddress secondaryDNS(8, 8, 4, 4);    // Secondary DNS (optional)

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Step 1: Set Station (STA) mode
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);

  // Step 2: Apply Static IP configuration BEFORE WiFi.begin()
  if (!WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS)) {
    Serial.println("Static IP configuration failed!");
  }

  // Step 3: Connect to Wi-Fi
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  // Step 4: Display connection status and network configuration
  Serial.println("\nWiFi Connected Successfully!");
  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));
}

void loop() {
  // Nothing to do here
}