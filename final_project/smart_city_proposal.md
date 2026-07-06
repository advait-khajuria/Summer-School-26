Smart City IoT Proposal for Jammu
Introduction

As Jammu continues to grow, implementing IoT technologies can improve public services, reduce operational costs,
and enhance the quality of life. This proposal focuses on three smart city applications: Smart Street Lighting,
Air Quality Monitoring, and Smart Parking Management. These systems use IoT sensors, wireless communication, 
and cloud platforms to provide real-time monitoring and efficient resource management.

1. Smart Street Lighting
Sensors Required
LDR (Light Dependent Resistor)
PIR Motion Sensor
Microcontroller

ESP32

Connectivity

Wi-Fi / LoRa

Data Flow
LDR + PIR
      ↓
ESP32
      ↓
MQTT
      ↓
Cloud Dashboard
      ↓
City Control Center

Estimated Cost per Node

| Component     | Cost (INR) |
| ------------- | ---------: |
| ESP32         |       ₹500 |
| LDR           |        ₹20 |
| PIR Sensor    |       ₹120 |
| Relay         |       ₹100 |
| Miscellaneous |       ₹260 |
| **Total**     |  **₹1000** |

Working

The LDR detects day and night conditions, while the PIR sensor detects nearby movement. Street lights switch ON 
only when required, reducing electricity consumption and improving energy efficiency.

2. Air Quality Monitoring
Sensors Required
MQ-135 Air Quality Sensor
DHT11 Temperature and Humidity Sensor
Microcontroller

ESP32

Connectivity

Wi-Fi

Data Flow
MQ135 + DHT11
        ↓
ESP32
        ↓
HTTP / MQTT
        ↓
Cloud
        ↓
Mobile Dashboard

Estimated Cost per Node

| Component     | Cost (INR) |
| ------------- | ---------: |
| ESP32         |       ₹500 |
| MQ-135        |       ₹250 |
| DHT11         |       ₹120 |
| Miscellaneous |       ₹130 |
| **Total**     |  **₹1000** |

Working

The sensors continuously monitor air quality, temperature, and humidity. The collected data is uploaded to the cloud,
where city officials can monitor pollution levels and identify areas requiring immediate attention.

3. Smart Parking System
Sensors Required
Ultrasonic Sensor (HC-SR04)
Microcontroller

ESP32

Connectivity

Wi-Fi

Data Flow
Ultrasonic Sensor
        ↓
ESP32
        ↓
HTTP
        ↓
Cloud Database
        ↓
Parking Mobile App

Estimated Cost per Node
| Component     | Cost (INR) |
| ------------- | ---------: |
| ESP32         |       ₹500 |
| HC-SR04       |       ₹150 |
| LED Indicator |        ₹50 |
| Miscellaneous |       ₹300 |
| **Total**     |  **₹1000** |

Working

Each parking space is equipped with an ultrasonic sensor to detect vehicle presence. The occupancy status is
updated in real time, allowing drivers to view available parking spaces through a mobile application.

Conclusion

The proposed IoT-based Smart City solution for Jammu integrates intelligent street lighting, air quality monitoring,
and smart parking to improve urban infrastructure. Using ESP32-based sensor nodes, wireless communication, and cloud
dashboards enables efficient resource management, reduced operational costs, and improved public safety. These systems 
are scalable, cost-effective, and can be expanded in the future by adding features such as water supply monitoring, 
waste management, and traffic control.
