⚙️ Working Principle
1.Potentiometer is connected to the 5V and GND pins of Arduino.
2. The middle terminal (wiper) is connected to analog pin A0.
3. Rotating the potentiometer changes the output voltage.
4. Arduino reads the voltage using the `analogRead()` function.
5. The ADC converts the analog voltage into a digital value between 0 and 1023.
6. The readings are displayed in the Serial Monitor at a baud rate of 9600.

## 📊 Expected Output

| Potentiometer Position | Analog Value |
|---|---:|
| Minimum | 0 |
| Middle | Approximately 512 |
| Maximum | 1023 |

## 🎯 Learning Outcomes

- Understanding analog input signals.
- Learning how a potentiometer works.
- Understanding Arduino ADC conversion.
- Using the `analogRead()` function.
- Monitoring sensor values through the Serial Monitor.

## 🚀 Applications

- LED brightness control
- Motor speed control
- Volume adjustment
- Sensor-based control systems
- Robotics and embedded systems

## 🧰 Tools Used

- Arduino IDE
- Arduino UNO
- Electronic Components

## 👨‍💻 Author

Created as part of my Arduino and Embedded Systems Learning Journey.

## ⭐ Conclusion

This project provides a basic understanding of analog signal reading using Arduino. It is a simple yet important experiment for beginners learning electronics, microcontrollers, and embedded systems.

If you find this project useful, feel free to ⭐ the repository!
