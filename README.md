# Garbage Monitoring System using IoT ♻️  

This project is an **IoT-enabled Garbage Monitoring System** that uses **ultrasonic sensors and ESP8266 Wi-Fi module** to measure the garbage fill level in bins and upload real-time data to **ThingSpeak Cloud**. The system helps in effective waste management by alerting when bins are nearly full and need to be emptied.  

## 🚀 Features
- Real-time garbage level monitoring.  
- Automatic data upload to **ThingSpeak Cloud**.  
- Webpage hosted on ESP8266 showing live status.  
- Alerts when dustbin is full.  
- Cost-effective and scalable for smart city solutions.  

## 🛠️ Components Used
- **Ultrasonic Sensor (HC-SR04)** → Detects garbage level inside the bin.  
- **ESP8266 Wi-Fi Module** → Sends data to ThingSpeak Cloud and hosts a local webpage.  
- **Arduino / Microcontroller** → Controls the system.  
- **Jumper Wires, Breadboard, Power Supply**.  

## ⚙️ Working Principle
1. The ultrasonic sensor measures the **distance between the sensor and garbage level**.  
2. The ESP8266 processes the reading and calculates the **percentage fill level** of the bin.  
3. Data is sent to **ThingSpeak**, where it can be visualized on charts and graphs in real time.  
4. A simple webpage is hosted that shows the dustbin status (Empty, Partially Filled, or Full).  

## 📊 Results
- Successfully connected to ThingSpeak and uploaded live garbage fill data.  
- Webpage displayed dustbin status dynamically.  
- System provided alerts when garbage bin was more than 90% filled.  

## 🔮 Future Enhancements
- Add **GPS tracking** to monitor bin locations.  
- Implement **automatic collection routing** for trucks.  
- Use **solar-powered bins** for sustainable deployment.  
- Extend system with **waste type classification (biodegradable/non-biodegradable)**.  

## ▶️ How to Run
1. Connect the **Ultrasonic Sensor** and **ESP8266** as per the circuit diagram.  
2. Upload the provided Arduino code using **Arduino IDE**.  
3. Connect ESP8266 to your Wi-Fi network.  
4. Open ThingSpeak and create a new channel → copy **Write API Key**.  
5. Replace your API key in the code (if applicable).  
6. Monitor real-time data on the ThingSpeak dashboard.  

