#**Overview**

This project demonstrates a clean backend architecture using Dependency Injection (DIC) in C++ with Qt.
The goal is to design a hardware-agnostic, testable backend that can later be integrated with Jetson hardware and real sensors, while allowing development and testing without hardware.

#**Motivation**

In embedded and Edge AI systems, backend logic often becomes tightly coupled with hardware (camera, sensors, GPU).
This project solves that problem by:

    Decoupling application logic from hardware
    
    Allowing mock components for development/testing
    
    Enabling easy replacement of mock hardware with real Jetson hardware
    
    Improving maintainability, scalability, and testability

#**Architecture Overview**

<img width="1920" height="1080" alt="image" src="https://github.com/user-attachments/assets/da55af16-0b36-49d5-a4fc-fdf84b64e99c" />

#**Result**

<img width="1280" height="800" alt="Screenshot 2025-12-18 at 6 32 29 pm" src="https://github.com/user-attachments/assets/70585cc4-86cd-4f68-8dbe-f642dd5208c9" />
<img width="1280" height="800" alt="Screenshot 2025-12-18 at 6 32 53 pm" src="https://github.com/user-attachments/assets/c3cabb70-0782-4977-87e4-eb6766b0a837" />

