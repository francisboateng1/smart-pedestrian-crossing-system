# Smart Pedestrian Crossing System 🚦

> **Mini Project #2 – Embedded/Systems Simulation**  
> Personal Brand: **Nafiko** | Language: **C++** | Level: Intermediate

---

## **Project Overview**
This project simulates a **smart pedestrian crossing system** using C++.  
It models a **traffic light system** with **pedestrian requests** and an **emergency vehicle override**, mimicking real embedded traffic control systems.  

**Key learning outcomes:**
- Finite State Machines (FSM) implementation  
- Event-driven logic  
- Timer-controlled system simulation  
- Priority handling and safety rules  
- Professional GitHub project structuring  

---

## **Features**
1. **Traffic Light Control**  
   - States: GREEN → YELLOW → RED → PEDESTRIAN → GREEN  
   - Timed transitions for each state  

2. **Pedestrian Request Handling**  
   - Button press queues crossing requests  
   - Countdown timer displayed  

3. **Emergency Vehicle Override**  
   - Detects emergency vehicles  
   - Overrides normal traffic & pedestrian logic  
   - Ensures safe EV passage  

4. **Console-based simulation**  
   - Simple, readable outputs for state transitions and timers  

---

## **System States**

| State        | Description                      |
|--------------|----------------------------------|
| GREEN        | Cars move                        |
| YELLOW       | Prepare to stop                  |
| RED          | Cars stop                        |
| PEDESTRIAN   | Pedestrian crossing active       |
| EMERGENCY    | Emergency vehicle overrides all  |

---

## **How to Run**

1. Clone the repository:

```bash
git clone https://github.com/francisboateng1/smart-pedestrian-crossing.git
cd smart-pedestrian-crossing

## Program Output Preview

##Normal Traffic Cycle
![Program Screenshot](assets/normal-cycle.png)

###Pedestrian Mode
![Program Screenshot](assets/pedestrian-mode.png)

### Emergency Override
![Program Screenshot](assets/emergency-override.png)