# MotorControl Library

A C++ library for controlling servo motors on ESP32 platforms. This library provides a simple and intuitive interface for servo motor control with safety features and flexible configuration options.

## Features

- Easy-to-use servo motor control interface
- Configurable angle limits (minimum and maximum)
- Default and initial position settings
- Relative and absolute position control
- Angle boundary protection
- ESP32 compatible
- Built on top of ESP32Servo library

## Dependencies

- Arduino.h
- ESP32Servo.h

## Installation

1. Copy the `MotorControl` directory to your project's `lib` folder
2. Include the library in your project:
```cpp
#include <MotorControl.h>
```

## Usage

### Creating a Servo Instance

```cpp
// Parameters: pin, minAngle (optional), maxAngle (optional), defaultAngle (optional)
MotorControl::ServoMotor servo(13, 0, 180, 90);
```

### Basic Methods

1. Initialize the servo:
```cpp
// Initialize with default angle
servo.begin();

// Or initialize with a specific angle
servo.beginAt(45);
```

2. Control servo position:
```cpp
// Move to absolute position
servo.moveTo(90);  // Moves to 90 degrees

// Move relative to current position
servo.moveBy(30);  // Moves 30 degrees clockwise
servo.moveBy(-30); // Moves 30 degrees counter-clockwise

// Get current angle
uint8_t currentAngle = servo.getCurrentAngle();

// Reset to default position
servo.reset();
```

## Class Reference

### Constructor

```cpp
ServoMotor(uint8_t pin, uint8_t minAngle=0, uint8_t maxAngle=180, uint8_t defaultAngle=90)
```
- `pin`: The GPIO pin number connected to the servo
- `minAngle`: Minimum allowed angle (default: 0)
- `maxAngle`: Maximum allowed angle (default: 180)
- `defaultAngle`: Default position angle (default: 90)

### Methods

- `void begin()`: Initialize the servo at the default angle
- `void beginAt(uint8_t initialAngle)`: Initialize the servo at a specific angle
- `void moveTo(uint8_t angle)`: Move to an absolute angle
- `void moveBy(int delta)`: Move relative to current position
- `uint8_t getCurrentAngle()`: Get the current angle
- `void reset()`: Return to default angle

## Safety Features

- Automatic angle limiting to prevent servo damage
- Boundary checking for all movement commands
- Safe initialization procedures

## License

This library is open-source and available for use in both personal and commercial projects.

## Contributing

Feel free to contribute to this library by submitting issues or pull requests.

## Author

[Your Name/Organization]

## Version History

- 1.0.0: Initial release
  - Basic servo control functionality
  - Position control methods
  - Safety features