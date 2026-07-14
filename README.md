# DS1307 Digital Clock with TM1637 Display

A simple and efficient digital clock built using an Arduino Uno, a DS1307 Real-Time Clock (RTC) module, and a TM1637 4-digit 7-segment display.

The project focuses on writing clean, optimized embedded code while exploring RTC operation, display driving, and power-efficient update techniques.

---

## Features

- Real-time clock using DS1307 RTC
- Battery-backed timekeeping
- 24-hour time display
- Blinking colon every second
- Automatic brightness control
- Optimized display updates
- Clean and modular code
- Easily extensible

---

## Hardware

- Arduino Uno
- DS1307 RTC Module
- TM1637 4-Digit LED Display
- CR2032 Backup Battery
- Breadboard
- Jumper Wires

---

## Wiring

### DS1307

| DS1307 | Arduino UNO |
|---------|-------------|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

### TM1637

| TM1637 | Arduino UNO |
|---------|-------------|
| VCC | 5V |
| GND | GND |
| CLK | D10 |
| DIO | D9 |

---

## Software

Libraries used

- Wire
- TimeLib
- DS1307RTC
- TM1637Display

Install all libraries using the Arduino Library Manager.

---

## Brightness Schedule

| Time | Brightness |
|------|------------|
| 06:00 – 17:59 | 7 |
| 18:00 – 21:59 | 3 |
| 22:00 – 05:59 | 0 |

The display automatically adjusts its brightness according to the current RTC time.

---

## Display Behaviour

- Time displayed as HH:MM
- Colon blinks once every second
- Digits update only when the minute changes
- Brightness changes only when the hour changes

This minimizes unnecessary communication with the TM1637 display and produces smooth operation.

---

## Project Goals

This project is part of a larger effort to learn:

- Embedded C++
- I²C communication
- RTC hardware
- Digital display driving
- Code optimization
- Efficient state-based programming
- Embedded software architecture

---

## Future Improvements

- 12/24-hour mode
- Date display
- Day of week
- Alarm
- Temperature display (DS3231)
- Push-button time setting
- Automatic daylight saving adjustment
- Ambient light sensor for adaptive brightness
- ESP32 + NTP synchronization
- OLED display version
- Enclosure design and PCB

---

## Repository Structure

```
RTC-Digital-Clock/
│
├── RTC_Digital_Clock.ino
├── README.md
├── LICENSE
├── images/
├── datasheets/
└── docs/
```

---

## Version History

### v1.0
- Initial RTC integration
- TM1637 display
- Time display
- Blinking colon
- Automatic brightness
- Optimized display refresh

---

## Author

**Anurag Kumar**

Electrical Engineer

Interested in:
- Embedded Systems
- Industrial Automation
- PLC Programming
- Electronics Design
- IoT
- Microcontrollers

---

## License

This project is released under the MIT License.
