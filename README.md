# Automatic Floor Wiper with Obstacle Detection

An Arduino-based autonomous floor cleaning robot that uses ultrasonic sensors for obstacle detection and automatic navigation.

## Features

- 🤖 **Autonomous Movement**: Continuous forward movement with obstacle avoidance
- 📡 **Ultrasonic Detection**: HC-SR04 sensor detects obstacles within 20cm
- 🔄 **Smart Turning**: Automatically turns around when obstacles are detected
- ⚡ **Constant Speed**: Consistent movement speed for reliable operation
- 🔧 **Arduino Compatible**: Designed for Arduino Uno R3

## Hardware Requirements

### Components

- Arduino Uno R3
- L298N Motor Driver Module
- HC-SR04 Ultrasonic Sensor
- 2x DC Motors (for wheels)
- Motor Driver Power Supply (6-12V)
- Jumper wires
- Breadboard (optional)

### Pin Connections

| Component                       | Arduino Pin | Description               |
| ------------------------------- | ----------- | ------------------------- |
| **Motor Driver (L298N)**        |             |                           |
| ENA                             | Pin 9       | PWM control for Motor A   |
| IN1                             | Pin 8       | Motor A direction control |
| IN2                             | Pin 7       | Motor A direction control |
| ENB                             | Pin 3       | PWM control for Motor B   |
| IN3                             | Pin 5       | Motor B direction control |
| IN4                             | Pin 4       | Motor B direction control |
| **Ultrasonic Sensor (HC-SR04)** |             |                           |
| VCC                             | 5V          | Power supply              |
| GND                             | GND         | Ground                    |
| Trig                            | Pin 12      | Trigger pin               |
| Echo                            | Pin 11      | Echo pin                  |

## Installation

1. **Clone the repository**

   ```bash
   git clone https://github.com/yourusername/automatic-floor-wiper.git
   cd automatic-floor-wiper
   ```

2. **Hardware Setup**

   - Connect the components according to the pin diagram above
   - Ensure proper power supply for the motor driver
   - Mount the ultrasonic sensor facing forward

3. **Upload the Code**
   - Open `floor_wipe.ino` in Arduino IDE
   - Select Arduino Uno as your board
   - Upload the code to your Arduino

## Usage

1. **Power On**: Connect the Arduino to power (USB or external)
2. **Automatic Operation**: The robot will start moving forward immediately
3. **Obstacle Detection**: When an obstacle is detected within 20cm, the robot will:
   - Stop briefly
   - Turn around (180°)
   - Continue in the new direction
4. **Serial Monitor**: Open Arduino IDE's Serial Monitor to see distance readings and status

## Configuration

### Adjustable Parameters

```cpp
// Distance threshold for obstacle detection (in cm)
int obstacleDistance = 20;

// Constant speed setting (0-255)
int normalSpeed = 180;
```

### Customization Options

- **Obstacle Distance**: Modify `obstacleDistance` to change detection range
- **Movement Speed**: Adjust `normalSpeed` (0-255) for different speeds
- **Turning Duration**: Modify the delay in `turnAround()` function for different turn angles

## Code Structure

- `measureDistance()`: Reads ultrasonic sensor and returns distance in cm
- `moveForward()`: Controls forward movement at constant speed
- `turnAround()`: Handles 180° turn when obstacle detected
- `loop()`: Main program loop with obstacle detection logic

## Troubleshooting

### Common Issues

1. **Motors not moving**

   - Check motor driver power supply
   - Verify all pin connections
   - Ensure proper motor wiring

2. **Ultrasonic sensor not working**

   - Check 5V power supply to sensor
   - Verify trigger and echo pin connections
   - Test sensor with Serial Monitor

3. **Robot not turning properly**
   - Adjust turning duration in `turnAround()` function
   - Check motor direction connections
   - Verify both motors are working

### Serial Monitor Output

```
Distance: 45 cm
Distance: 38 cm
Distance: 15 cm
Obstacle detected! Turning around...
Distance: 42 cm
```

## Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## License

This project is open source and available under the [MIT License](LICENSE).

## Acknowledgments

- Arduino community for excellent documentation
- HC-SR04 ultrasonic sensor library examples
- L298N motor driver tutorials

---

**Note**: This project is designed for educational purposes. Always ensure proper safety measures when working with motors and electrical components.
