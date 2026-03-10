# FreeRTOS Sensor Monitoring System

## Overview

This project demonstrates a simple multitasking embedded system implemented using **FreeRTOS**. The application simulates a sensor monitoring system where multiple tasks generate sensor data and communicate with a logger task using **FreeRTOS queues**.

The project was developed and executed on **Linux (Fedora)** using **GCC** and the **FreeRTOS kernel**.

This project demonstrates important real-time operating system concepts used in embedded systems such as task scheduling, inter-task communication, and multitasking architecture.

---

## System Architecture

Temperature and humidity sensor tasks generate simulated sensor data and send the data to a queue. The logger task receives the data from the queue and prints it to the console.

```
Temperature Task  ----\
                       >---- Queue ----> Logger Task
Humidity Task     ----/
```

---

## Project Features

* FreeRTOS based multitasking system
* Inter-task communication using **FreeRTOS Queue**
* Simulated temperature and humidity sensors
* Logger task for processing sensor data
* Built and executed on **Linux using GCC**

---

## Project Structure

```
freertos_sensor_project
│
├── src
│   ├── main.c
│   └── FreeRTOSConfig.h
│
├── FreeRTOS
│   ├── include
│   │   ├── FreeRTOS.h
│   │   ├── task.h
│   │   ├── queue.h
│   │   ├── list.h
│   │   ├── projdefs.h
│   │   └── portable.h
│   │
│   ├── tasks.c
│   ├── queue.c
│   └── list.c
│
├── Makefile
└── README.md
```

---

## Tasks Description

### Temperature Task

Simulates temperature sensor data generation periodically and sends the data to the queue.

### Humidity Task

Simulates humidity sensor values and sends the data to the queue.

### Logger Task

Receives sensor data from the queue and prints the output to the console.

---

## Technologies Used

* Embedded C
* FreeRTOS
* GCC
* Linux (Fedora)

---

## Build and Run

### Build the project

```
make
```

### Run the application

```
make run
```

### Clean build files

```
make clean
```

---

## Example Output

```
Temperature : 24
Humidity : 63
Temperature : 22
Humidity : 60
Temperature : 25
Humidity : 58
```

---

## Learning Outcomes

This project demonstrates the following real-time operating system concepts:

* FreeRTOS task creation
* Preemptive scheduling
* Queue based inter-task communication
* Multitasking embedded system design

---

## Author

**Ranganatha Chawan**

Embedded Software Developer

LinkedIn
https://www.linkedin.com/in/ranganathachawan

GitHub
https://github.com/Ranganatha478
