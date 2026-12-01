# ESP32 Wi-Fi Connection Using Static IP Address

Course: Embedded IoT Systems | Instructor: Dr. Nasir Mahmood
Name: Minahil Arif | Roll No: 24-NTU-CS-FL-1046

## Objective
Connect an ESP32 to a Wi-Fi network in Station (STA) mode using a manually configured Static IP
address instead of DHCP, and display the connection status and network configuration on the
Serial Monitor.

## Simulation setup
- ESP32 DevKit board simulated in Wokwi (VS Code extension) with PlatformIO and the Arduino framework.
- No extra hardware is needed. Files: src/main.cpp, platformio.ini, diagram.json, wokwi.toml.

## Wi-Fi configuration
- Mode: Station (WIFI_STA)
- SSID: Wokwi-GUEST (open network of the Wokwi simulator)
- Password: none

## Static IP parameters
| Parameter | Value |
|---|---|
| IP Address | 10.10.0.200 |
| Gateway | 10.10.0.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |

WiFi.config() is called before WiFi.begin(). The values were chosen to match the network
provided by the simulator (the DHCP run showed its gateway and subnet).

## How to run
1. Open the project folder in VS Code with the PlatformIO and Wokwi extensions installed.
2. Build the project (PlatformIO: Build).
3. Press F1 and select Wokwi: Start Simulator.
4. Open the Serial Monitor output (115200 baud).

## Expected output
Connecting to WiFi...
WiFi Connected Successfully!
Network Configuration:
IP Address: 10.10.0.200
Gateway: 10.10.0.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8

## Hardware
## Wi-Fi configuration
- Mode: Station (WIFI_STA)
- SSID: Minahil Arif
- Password: 12341234

## Static IP parameters
| Parameter | Value |
|---|---|
| IP Address | 172.20.10.4 |
| Gateway | 172.20.10.1 |
| Subnet Mask | 255.255.255.240 |
| Primary DNS | 8.8.8.8 |

## Expected output
Connecting to WiFi...
WiFi Connected Successfully!
Network Configuration:
IP Address: 172.20.10.4
Gateway: 172.20.10.1
Subnet Mask: 255.255.255.240
Primary DNS: 8.8.8.8