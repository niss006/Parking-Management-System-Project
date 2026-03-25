#🅿️ Smart Parking Management System
### Overview
A C++ based automation solution for modern parking challenges. This system replaces manual ticketing with an efficient, object-oriented approach to manage vehicle entry, exit, slot allocation, and fee calculation.

### 📍The Problem 
Manual parking systems in crowded areas like malls or universities are slow, prone to human error, and lead to fuel wastage as drivers circle for spots. This project provides a real-time digital record of every slot.

### 🚀 Key Objectives
- Automated Tracking: Real-time monitoring of 20 available slots.
- Dynamic Fee Calculation: Automatically computes charges based on vehicle type (Car/Bike) and duration.
- Data Integrity: Efficiently manages vehicle entry and exit records.

### 🛠️ Tech Stack & OOP Concepts
#### Language: C++
#### Tools: GCC Compiler / CodeBlocks
#### Data Structures: std::vector for dynamic vehicle management.

### Applied OOP Principles:
- Encapsulation: Private data members with public getter/setter methods.
- Abstraction: Hiding complex slot-allocation logic within class functions.
- Inheritance & Polymorphism: Used to extend system functionality and handle different vehicle behaviors.
- Constructors/Destructors: Ensuring proper memory management and object initialization.


### 🎮 Key Features

| Feature | Description | Technical Implementation |
| :--- | :--- | :--- |
| **Smart Allocation** | Automatically assigns the first available parking slot. | Logic within the `MainPage` class to find the first empty index. |
| **Vehicle Detection** | Identifies vehicle type (Car vs. Bike) to apply rates. | Based on the `wheels` attribute within the `Vehicle` struct. |
| **Live Status** | Real-time display of all 20 parking slots. | Loops through the `vector` to print "Occupied" or "Free". |
| **Automated Billing** | Calculates fees based on duration and vehicle type. | Logic triggered during the "Unpark" operation. |
| **Secure Login** | Restricts system access to authorized managers. | Initial authentication gate before accessing the `MainPage`. |

### System Logic Flow
- Login: Manager authenticates to access the system.
- Park: Input vehicle details $\rightarrow$ System assigns a Vehicle struct to a MainPage slot.
- Unpark: Vehicle exits $\rightarrow$ Fee is calculated $\rightarrow$ Slot is freed.
- Update: Data is refreshed in the UI and stored.

### 🎓Conclusion
This project successfully demonstrates the transition from procedural programming to Object-Oriented Design. It provides a scalable foundation for real-world parking solutions.
