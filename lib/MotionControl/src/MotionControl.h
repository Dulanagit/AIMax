#ifndef MOTIONCONTROL_H
#define MOTIONCONTROL_H

#include <Arduino.h>
#include <MotorControl.h>
// #include <OtherLibrary.h>  // Add as needed

namespace MotionControl {

    class JoystickMotion {
        public:
            // Constructor: pass arguments needed to set up this object
            JoystickMotion(MotorControl::ServoMotor &xservo, MotorControl::ServoMotor &yservo, uint8_t neutralx = 90, uint8_t neutraly = 90);

            // Public methods
            void begin();
            void moveX(int delta);
            void moveY(int delta);
            void center();
        private:
            // Internal state variables
            MotorControl::ServoMotor& _xservo;
            MotorControl::ServoMotor& _yservo;
            uint8_t _neutralX;
            uint8_t _neutralY;

    };

} // namespace MotionControl

#endif // MOTIONCONTROL_H
