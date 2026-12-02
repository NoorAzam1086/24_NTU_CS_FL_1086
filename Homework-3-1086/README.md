# ESP32 Wi-Fi Connection Using a Static IP Address
 
**Student:** Noor Fatima Azam
**Reg. No:** 24-NTU-CS-FL-1086
**Course:** Embedded IoT Systems (Dr. Nasir Mahmood)
**Assignment:** Homework-3
 
---
 
## What this project does
 
Normally, when an ESP32 joins a Wi-Fi network, the router hands it an IP address automatically through DHCP. For this homework, I did it the other way around: I picked the IP address myself and told the ESP32 to use it. The program puts the board in Station mode, applies my network settings with `WiFi.config()`, connects to Wi-Fi, and then prints the connection details on the Serial Monitor so I can check everything worked.
 
## What I used
 
- ESP32 DevKit (ESP32 Dev Module)
- VS Code with PlatformIO, and the Wokwi simulator
- Arduino framework
- Serial baud rate: 115200
No extra components needed, just the ESP32 on its own.
 
## Wi-Fi settings
 
| Setting | Value |
| SSID | Noor Azam
| Password | Password.
| Mode | Station (`WIFI_STA`) |

## Static IP settings
 
| Setting | Value | What it's for |
|---|---|---|
| Static IP | `10.85.74.253` | The fixed address I gave the ESP32 |
| Gateway | `10.85.74.71` | The router, which connects us to other networks |
| Subnet Mask | `255.255.255.0` | Defines the size of the local network |
| Primary DNS | `8.8.8.8` | Turns domain names into IPs (Google DNS) |
| Secondary DNS | `8.8.4.4` | Backup DNS, optional |
 
One thing to keep in mind: the IP, gateway and subnet mask all have to be on the same subnet, and no other device on the network should already be using that IP.
 
## How the code works
 
1. Include `WiFi.h` and set up the SSID, password and network values.
2. Start the Serial Monitor at 115200 baud.
3. Set the Wi-Fi mode with `WiFi.mode(WIFI_STA)`.
4. Call `WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS)`. This has to come **before** `WiFi.begin()`, otherwise the ESP32 just takes a DHCP address.
5. Connect using `WiFi.begin(ssid, password)`.
6. Keep waiting in a loop until `WiFi.status() == WL_CONNECTED`.
7. Print the IP, gateway, subnet mask and DNS on the Serial Monitor.
## Project structure
 
 
## How to run it
 
### On Wokwi (inside VS Code)
1. Install VS Code, then the PlatformIO and Wokwi extensions.
2. Clone the repo:
```bash
git clone https://github.com/<your-username>/ESP32-Static-IP-Homework.git
```
3. Open the folder in VS Code.
4. Build it using the PlatformIO **Build** button (or `pio run`).
5. Press `F1` and choose **Wokwi: Start Simulator**.
6. Open the Serial Monitor panel to see the output.
### On a real ESP32
1. Change `ssid`, `password` and the network values in `src/main.cpp` to match your own network.
2. Plug in the ESP32 over USB and click **Upload** in PlatformIO (or run `pio run -t upload`).
3. Open the Serial Monitor with `pio device monitor -b 115200`.
## Expected output
 
```
Connecting to WiFi...
....
WiFi Connected Successfully!
Network Configuration:
IP Address: 10.85.74.253
Gateway: 10.85.74.71
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
```
 
The exact values will depend on the network settings you use.

 