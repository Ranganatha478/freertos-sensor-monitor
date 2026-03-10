FreeRTOS Sensor Monitoring System

This project demonstrates a multitasking embedded system using FreeRTOS.

Features
- FreeRTOS task scheduling
- Inter-task communication using FreeRTOS queues
- Sensor simulation using embedded C
- Real-time logger task

System Architecture

Temperature Task ---> Queue ---> Logger Task
Humidity Task ----^

Tasks

Temperature Task
Generates simulated temperature data every second.

Humidity Task
Generates simulated humidity values periodically.

Logger Task
Receives sensor data from the queue and prints it to the console.

Technologies Used
- Embedded C
- FreeRTOS
- GCC
- Linux (Fedora)

Learning Outcomes
- RTOS task scheduling
- Queue-based inter-task communication
- Multitasking embedded firmware design