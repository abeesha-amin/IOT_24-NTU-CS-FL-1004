/*
 * ESP32 Wi-Fi Connection Using Static IP Address
 * Homework-3
 * Student: Abeesha Amin   Reg. No: 24-NTU-CS-FL-1004
 *
 * The ESP32 runs in Station (STA) mode and connects to Wi-Fi
 * using a manually assigned Static IP instead of DHCP.
 */
 
#include <WiFi.h>   // ESP32 Wi-Fi library
 
// ---------- Wi-Fi credentials ----------
// Wokwi provides an open simulated network called "Wokwi-GUEST"
// (no password). Change these for a real router.
const char* ssid     = "Pixel_4652";
const char* password = "hotspot5";
 
// ---------- Static IP configuration ----------
// Wokwi-GUEST uses the 10.13.37.x network, gateway 10.13.37.1.
// Change these values to match your own router when testing
// on a physical ESP32 (example: 192.168.1.x).
IPAddress local_IP(10, 13, 37, 100);   // Static IP of the ESP32
IPAddress gateway(10, 13, 37, 1);      // Router / gateway address
IPAddress subnet(255, 255, 255, 0);    // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);      // Primary DNS (Google)
IPAddress secondaryDNS(8, 8, 4, 4);    // Secondary DNS (optional)
 
void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println();
  Serial.println("ESP32 Static IP Wi-Fi Connection");
  Serial.println("--------------------------------");
 
  // 1) Set Station mode
  WiFi.mode(WIFI_STA);
 
  // 2) Apply static network settings BEFORE WiFi.begin()
  if (!WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS)) {
    Serial.println("Static IP configuration FAILED");
  } else {
    Serial.println("Static IP configuration applied");
  }
 
  // 3) Start the Wi-Fi connection
  Serial.print("Connecting to: ");
  Serial.println(ssid);
  WiFi.begin(ssid, password);
 
  // 4) Wait until the connection is established
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
 
  // 5) Display connection status and network details
  Serial.println();
  Serial.println("Wi-Fi connected successfully!");
  Serial.print("Status      : ");
  Serial.println("Connected (WL_CONNECTED)");
  Serial.print("IP Address  : ");
  Serial.println(WiFi.localIP());
  Serial.print("Gateway     : ");
  Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask : ");
  Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS : ");
  Serial.println(WiFi.dnsIP(0));
  Serial.print("Second DNS  : ");
  Serial.println(WiFi.dnsIP(1));
}
 
void loop() {
  // Nothing to do repeatedly. Optionally report if the link drops.
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("Wi-Fi connection lost!");
    delay(2000);
  }
}
