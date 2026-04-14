
# 🍯 PESTA Project - BeeGenius

## 🧭 Overview

This project was conducted as part of an internship at **OPTIMIZER – Serviços e Consultadoria Informática LDA**, within the scope of the PESTA course at Instituto Superior de Engenharia do Porto (ISEP).
BeeGenius is an **embedded system** designed to measure and monitor the honey weight in beehive sections using a **load cell** and an **HX711 24-bit ADC amplifier**, managed by an **nRF21540-DK** running the Zephyr **RTOS**.
The project focuses on real-time data acquisition, calibration, and accurate weight measurement to assess beehive productivity.

---

## 👥 Author
- **Henrique Teixeira - 1200883**
   - *Master’s Degree in Critical Computing Systems Engineering*
   - *Bachelor's Degree in Electrical and Computer Engineering* 

📧 Email: [henriqueteixeira227@gmail.com]  
🔗 LinkedIn: [https://www.linkedin.com/in/henrique-teixeira-032562261](https://www.linkedin.com/in/henrique-teixeira-032562261)

**Instituto Superior de Engenharia do Porto (ISEP), Portugal**

---

## 📂 Project Files
- `main.c` — Main application (tare, measure loop).  
- `hx711.c / hx711.h` — Custom driver for the HX711 ADC amplifier.  
- `Report.pdf` — Complete technical report and system documentation.

---

## 🧠 Abstract
This project implements a **digital weight measurement system** integrated into a beehive monitoring platform.  
The firmware communicates with the HX711 sensor to read load cell data, applies calibration and offset correction, and outputs the real-time honey weight using Zephyr’s sensor framework.  
The system demonstrates efficient use of embedded resources, synchronization mechanisms, and real-time operation under Zephyr RTOS.

---

## 🧩 Hardware
1. **Load Cell** — Converts physical honey weight into electrical signal.  
2. **HX711 ADC** — Amplifies and digitizes the signal (24-bit precision).  
3. **nRF21540-DK (Nordic)** — Runs Zephyr firmware and processes sensor data.  

---

## 🧰 Technologies Used
| Category | Tools & Technologies |
|-----------|----------------------|
| **Hardware** | nRF21540-DK, HX711 module, 50 kg Load Cell |
| **Firmware / SDK** | Zephyr RTOS (nRF Connect SDK), West build system |
| **Programming Language** | Embedded C |
| **Development Tools** | Visual Studio Code, nRF Connect for VS Code, SEGGER RTT Viewer |
| **APIs & Drivers** | Zephyr Sensor API, GPIO, Logging, Power Management, Custom HX711 Driver |
| **Documentation** | LaTex (*Report.pdf*) |

---

## 🧠 Areas of Improvement
- Deepened understanding of **embedded C development** using **Zephyr RTOS**.  
- Experience with **real-time synchronization** (GPIO interrupts, semaphores).  
- Implementation of **custom device drivers** and sensor API integration.  
- Calibration techniques using **offset and slope correction**.  
- Knowledge of **hardware interfacing** (ADC, load cell, GPIO timing).  
- Improved workflow using **nRF Connect SDK** system.  
- Strengthened debugging and logging skills using RTT and UART outputs.

---

## ⚙️ How to Run the Project

### 🧩 Requirements
- **nRF Connect SDK / Zephyr RTOS** installed  
- **nRF21540-DK** or compatible **nRF52840 board**  
- **HX711 module** and **Load Cell** connected correctly to board pins  
- **USB connection** to host PC for flashing and serial logging

### 🔌 System Connections

After assembling all hardware components, connect them according to the wiring diagram shown below. Ensure that the load cell, HX711 module, and nRF21540-DK pins match the configuration used in your device tree overlay.

![Scheme](./SystemConnections.png)

### 🔧 Setup
If you haven’t configured the environment yet, follow the official Zephyr guide for **nRF Connect setup in Visual Studio Code**:  
👉 [Getting Started with nRF Connect for VS Code](https://zephyrproject.org/getting-started-with-nrf-connect-for-visual-studio-code/)

### 📏 Operation Steps
1. Power up and connect the board.  
2. The firmware automatically performs **tare calibration**.  
3. Place a known weight for calibration (optional).  
4. Weight readings update every second and are printed to the console.

---

## 🧪 Results
- Accurate weight readings after calibration.  
- Stable performance with consistent 24-bit ADC output.  
- Demonstrated effective tare and slope calibration.  
- Verified driver functionality using Zephyr sensor API.  

See **Report.pdf** for detailed results, schematics, and performance graphs.
   > ⚠️ Note: The document was written in Portuguese (PT/PT), which is the native language of the author.

See **Poster.pdf** for more brief results and explanations about the project.

See **ResultsVideo.mp4 (1min)** for Video Results of the project. 

---

## 🏁 Conclusion
The BeeGenius system showcases a complete embedded implementation for real-time weight measurement using Zephyr RTOS and Nordic’s nRF Connect SDK.  
It improved skills in **driver development**, **hardware integration**, and **real-time system design**, forming a foundation for future IoT or precision sensing applications.

---
