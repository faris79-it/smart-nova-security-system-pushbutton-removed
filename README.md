# Smart Security System 🔐

## Project Description
This project is a **Smart Security System** built using **Arduino Uno**.  
It uses an **LDR sensor** to detect changes in light levels. When unusual light is detected, the system activates:

- 🔴 Red LED turns ON  
- 🔔 Buzzer sounds alarm  
- 🟢 Green LED stays OFF  

When the area is normal:

- 🟢 Green LED turns ON  
- 🔴 Red LED turns OFF  
- 🔔 Buzzer turns OFF  

This system can be used for room security, door monitoring, or simple intrusion detection.

---

## Components Used
- Arduino Uno R3  
- Breadboard  
- LDR (Light Dependent Resistor)  
- 10kΩ Resistor  
- Red LED  
- Green LED  
- Buzzer  
- Jumper Wires  

---

## Circuit Connections

| Component | Arduino Pin |
|----------|-------------|
| Red LED | Pin 2 |
| Green LED | Pin 3 |
| Buzzer | Pin 6 |
| LDR | A0 |

---

## How It Works
1. LDR reads light intensity.  
2. If light increases suddenly, it means possible intrusion.  
3. Red LED lights up and buzzer sounds.  
4. If no intrusion, Green LED remains ON.  

---

## Arduino Code

```cpp
int redLED = 2;
int greenLED = 3;
int buzzer = 6;
int ldrPin = A0;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  int lightValue = analogRead(ldrPin);

  if (lightValue > 500) {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(buzzer, LOW);
  }
}
