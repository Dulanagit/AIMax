#include<MotorControl.h>
#include<MotionControl.h>

// Define parameters for the servos
const int X_PIN = 32;
const int XMAX_ANGLE = 105;
const int XMIN_ANGLE = 75;
const int YMAX_ANGLE = 105;
const int YMIN_ANGLE = 75;
const int Y_PIN = 33;
const int STEP = 5;

// Create ServoMotor instances for X and Y axes
MotorControl::ServoMotor motor_x(X_PIN, XMIN_ANGLE, XMAX_ANGLE); 
MotorControl::ServoMotor motor_y(Y_PIN, YMIN_ANGLE, YMAX_ANGLE);

// provide neutral positions (example: 90 = center)
const uint8_t NEUTRAL_X = 90;
const uint8_t NEUTRAL_Y = 90;

MotionControl::JoystickMotion joystick(motor_x, motor_y, NEUTRAL_X, NEUTRAL_Y);

void setup() {
    Serial.begin(115200);
    while (!Serial) { /* wait for Serial on native USB boards */ }
    joystick.begin();
}

void loop() {
    if (Serial.available() == 0) {
        return;
    }
    int key = Serial.read();

    if (key == 'w') {
        joystick.moveY(-STEP);  // Move up
    }
    else if (key == 's') {
        joystick.moveY(STEP);   // Move down
    }
    else if (key == 'a') {
        joystick.moveX(-STEP);  // Move left
    }
    else if (key == 'd') {
        joystick.moveX(STEP);   // Move right
    }
    else if (key == 'c') {
        joystick.center();      // Center
    }
    // else: ignore other keys

    delay(50);  // a little extra delay to slow command rate
}

