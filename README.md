# Arduino Automatic Street Light System

## Project Description
This project demonstrates an automatic street light system using an Arduino Uno and an LDR (Light Dependent Resistor) sensor module.

The LDR sensor detects the surrounding light conditions and sends a digital signal to Arduino through digital pin 9. Arduino processes the sensor output and controls an LED connected to digital pin 4.

- During darkness, the street light turns ON.
- During daylight, the street light turns OFF.
- The LDR module detects changes in surrounding light intensity.
- Arduino automatically controls the LED based on the sensor output.
- The system operates continuously without manual intervention.

## Components Required
- Arduino Uno
- LDR Sensor Module (Digital Output)
- LED
- 220Ω resistor
- Breadboard
- Jumper wires
- USB cable

## Pin Configuration

| Component                      | Arduino Pin            |
|--------------------------------|----------------------- |
| LDR Module Digital Output (DO) | 9                      |
| LED Positive Terminal          | 4                      |
| LDR Module VCC                 | 5V                     |
| LDR Module GND                 | GND                    |
| LED Negative Terminal          | GND (through resistor) |

**Wiring Note:** The LDR module detects the surrounding light intensity and generates a digital HIGH or LOW signal based on its adjustable threshold. The module's output polarity determines whether HIGH represents bright light or darkness.

## Working Principle

1. The LDR sensor detects the surrounding light intensity.
2. Its resistance changes according to the amount of light falling on it.
3. The LDR module converts the detected light level into a digital signal.
4. Arduino reads the digital signal through pin 9 using `digitalRead(LDR)`.
5. During darkness, the sensor output is configured to HIGH, causing Arduino to turn ON the LED.
6. During daylight, the sensor output becomes LOW, causing Arduino to turn OFF the LED.
7. The LED acts as a street light in this demonstration.
8. This process repeats continuously, providing automatic street light control.

## Arduino Code

```cpp
#define LDR 9
#define LED 4

void setup() {
  // Set LDR sensor as input
  pinMode(LDR, INPUT);

  // Set LED as output
  pinMode(LED, OUTPUT);
}

void loop() {
  // Read LDR digital output
  int ldr = digitalRead(LDR);

  if (ldr == HIGH) {
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }
}
```

## Output

- **During Darkness:** The LED turns ON and represents an automatic street light.
- **During Daylight:** The LED turns OFF automatically.
- **Automatic Operation:** The system detects changes in light conditions and controls the LED without manual operation.
- **Adjustable Sensitivity:** The LDR module's onboard potentiometer can be used to adjust the light detection threshold.

## Learning Outcomes

- Understanding the working principle of an LDR sensor.
- Interfacing an LDR module with Arduino Uno.
- Understanding digital input and output operations.
- Learning how to use `digitalRead()`.
- Learning how to use `digitalWrite()`.
- Understanding conditional statements (`if-else`).
- Controlling an LED automatically based on light conditions.
- Understanding automatic street light systems.
- Learning the basics of smart lighting and automation.
- Developing a simple energy-saving automation project.
