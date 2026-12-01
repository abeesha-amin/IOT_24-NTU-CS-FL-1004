# ESP32-Static-IP-Homework3

 Station (STA) mode | Arduino framework | PlatformIO + Wokwi

---

## Objective

Connect an ESP32 to Wi-Fi in Station mode using a manually configured **Static IP address** instead of DHCP, and verify the network settings on the Serial Monitor.

## Hardware / Simulation Setup

| Item        | Details                              |
|-------------|--------------------------------------|
| Board       | ESP32 DevKit (simulated in Wokwi)    |
| IDE         | VS Code + PlatformIO                 |
| Simulator   | Wokwi extension for VS Code          |
| Framework   | Arduino                              |

## Wi-Fi Configuration

| Setting  | Value          |
|----------|----------------|
| SSID     | `Wokwi-GUEST`  |
| Password | *(none)*       |

##  Static IP Parameters

| Parameter   | Value           |
|-------------|-----------------|
| IP Address  | `10.13.37.100`  |
| Gateway     | `10.13.37.1`    |
| Subnet Mask | `255.255.255.0` |
| Primary DNS | `8.8.8.8`       |
| Second DNS  | `8.8.4.4`       |

## Project Structure

```text
ESP32-Static-IP-Homework3/
├── src/
│   └── main.cpp        # Static IP program
├── platformio.ini      # PlatformIO configuration
├── diagram.json        # Wokwi circuit diagram
├── wokwi.toml          # Wokwi configuration
├──README.md
├──Serial_monitor_image
└──Wokwi_Simulation_screenshot


```

##  How to Run

1. Clone the repository and open the folder in VS Code.
2. Build the project with PlatformIO (click the **✔ Build** button).
3. Press `F1` and select **Wokwi: Start Simulator**.
4. Watch the output in the Wokwi Serial Monitor.

## Expected Output

```text
Static IP configuration applied
Connecting to: Wokwi-GUEST
....
Wi-Fi connected successfully!
IP Address  : 10.13.37.100
Gateway     : 10.13.37.1
Subnet Mask : 255.255.255.0
Primary DNS : 8.8.8.8
```

## Notes

- Home-router settings do not apply in Wokwi. The simulator uses its own virtual network (`Wokwi-GUEST`).
- For a physical ESP32, change the SSID, password and IP settings in `main.cpp` to match your router's subnet.
- `WiFi.config()` is called **before** `WiFi.begin()` so the static settings are applied to the connection.

## Author

**Name:** Abeesha Amin
**Reg. No:** 24-NTU-CS-FL-1004