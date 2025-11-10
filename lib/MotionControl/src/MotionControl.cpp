#include <MotionControl.h>


namespace MotionControl {
    JoystickMotion::JoystickMotion(MotorControl::ServoMotor &xservo, MotorControl::ServoMotor &yservo, uint8_t neutralx, uint8_t neutraly)
        : _xservo(xservo),
         _yservo(yservo),
         _neutralX(neutralx),
         _neutralY(neutraly)
        {
            // Constructor implementation
        }

    void JoystickMotion::begin() {
        _xservo.beginAt(_neutralX);
        _yservo.beginAt(_neutralY);
    }

    void JoystickMotion::moveX(int delta) {
        // should smoothly move the x servo by delta degrees with the help of sensor data
        if(_xservo.getCurrentAngle() + delta < _xservo.getMinAngle() || _xservo.getCurrentAngle() + delta > _xservo.getMaxAngle()) {
            _xservo.moveBy(0); // Prevent moving out of bounds
        }
        else {
            // Move within bounds
            _xservo.moveBy(delta);
        }
        

    }

    void JoystickMotion::moveY(int delta) {
        // should smoothly move the y servo by delta degrees with the help of sensor data
        if(_yservo.getCurrentAngle() + delta < _yservo.getMinAngle() || _yservo.getCurrentAngle() + delta > _yservo.getMaxAngle()) {
            _yservo.moveBy(0); // Prevent moving out of bounds
        }
        else {
            // Move within bounds
            _yservo.moveBy(delta);
        }
    
    }

    void JoystickMotion::center() {
        // Move both servos to their neutral positions
        _xservo.moveTo(_neutralX);
        _yservo.moveTo(_neutralY);
    }



    // Implement other methods as needed
} // namespace MotionControl