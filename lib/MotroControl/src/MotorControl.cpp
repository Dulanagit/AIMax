#include <MotorControl.h>

namespace MotorControl{
    ServoMotor::ServoMotor(uint8_t pin, uint8_t minAngle, uint8_t maxAngle, uint8_t defaultAngle)
        : _pin(pin),
         _minAngle(minAngle), 
         _maxAngle(maxAngle),
         _defaultAngle(defaultAngle),
         _currentAngle(defaultAngle)
        // Member initializer list
        {
            // Constructor implementation
        }

    void ServoMotor::begin() {
        _servo.attach(_pin);
        moveTo(_defaultAngle);
        _currentAngle = _defaultAngle;
    }

    void ServoMotor::beginAt(u_int8_t initialAngle){
        _servo.attach(_pin);
        moveTo(initialAngle);
        _currentAngle = initialAngle;
        _initialAngle = initialAngle;
    }

    void ServoMotor::moveTo(uint8_t angle){
        if(angle < _minAngle)
            angle = _minAngle;
        else if(angle > _maxAngle)
            angle = _maxAngle;
        _servo.write(angle);
        _currentAngle = angle;
    }

    uint8_t ServoMotor::getCurrentAngle() const {
        return _currentAngle;
    }

    uint8_t ServoMotor::getMinAngle() const {
        return _minAngle;
    }

    uint8_t ServoMotor::getMaxAngle() const {
        return _maxAngle;
    }

    void ServoMotor::moveBy(int delta){
        u_int8_t newAngle = _currentAngle + delta;
        moveTo(newAngle);
    }

    void ServoMotor::reset(){
        moveTo(_defaultAngle);
    }

}