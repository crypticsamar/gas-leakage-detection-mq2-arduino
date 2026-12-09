# Gas Leakage Detection and Alert System using MQ-2 Sensor and Arduino UNO

A low-cost educational prototype that monitors an MQ-2 gas/smoke sensor with an Arduino UNO and raises an audible (buzzer) and visual (LED) alert when the sensor reading crosses a set threshold.

> **Disclaimer:** This is a student prototype for learning. It is **not** a certified gas detector and must not be used as a real safety device. Never test with real LPG or open flames; test only under faculty supervision using an approved method.

**Course:** Innovation & Design Thinking Lab (AID151)
**Institute:** Greater Noida Institute of Technology (GNIOT), Department of Applied Sciences — affiliated to Dr. A.P.J. Abdul Kalam Technical University, Lucknow
**Guide:** Dr. Neeraj Singh

## Team
Prachi Pandey, Samar Yadav, Utkarsh Kumar, Pushkar Singh, Priya Kumari, Pranav Pandey

## How it works
1. The MQ-2 sensor outputs an analog voltage that changes with combustible gas/smoke in the air.
2. The Arduino reads it on `A0`, subtracts a 50-count offset (floored at 0).
3. If the value is above the threshold (`set = 300`): buzzer + red LED ON, green LED OFF.
4. Otherwise: green LED ON, buzzer + red LED OFF.
5. Values are printed to the Serial Monitor at 9600 baud.

## Hardware
| Component | Qty |
|---|---|
| Arduino UNO (or compatible) | 1 |
| MQ-2 gas sensor module | 1 |
| Active buzzer | 1 |
| Red LED + Green LED | 1 each |
| 220 Ω resistors (for LEDs) | 2 |
| Breadboard + jumper wires | 1 set |
| USB cable | 1 |

## Pin connections
| Part | Arduino pin |
|---|---|
| MQ-2 VCC / GND | 5V / GND |
| MQ-2 AO | A0 |
| Buzzer (+) | D13 |
| Green LED (via resistor) | D8 |
| Red LED (via resistor) | D9 |

All grounds are common.

## Run it
1. Open `src/gas_leakage_detector/gas_leakage_detector.ino` in the Arduino IDE.
2. Select **Arduino Uno** and the correct port, then upload.
3. Open the Serial Monitor at **9600 baud**.
4. Let the MQ-2 warm up (several minutes is typical) before judging readings.
5. Adjust `set` after observing your baseline readings.

## Repository structure
```
.
├── README.md
├── LICENSE
├── .gitignore
├── src/gas_leakage_detector/gas_leakage_detector.ino
└── docs/
    ├── report/
    │   ├── Project_Report_Gas_Leakage_Detection.pdf
    │   └── source_code_original.docx
    └── images/          # add circuit diagram & prototype photos here
```

## Status and limitations
- Prototype testing results are still pending (see Chapter 5 of the report).
- The MQ-2 is not gas-selective and needs warm-up and calibration; the threshold is not a calibrated concentration.
- No automatic shut-off, internet connectivity, or remote notification.

## Future scope
Display for live readings, data logging, better calibration, enclosure, and remote alerts (with proper engineering review).

## License
MIT — see [LICENSE](LICENSE).
