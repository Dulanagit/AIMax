#ifndef MOTORCONTROL_H
#define MOTORCONTROL_H

#include <Arduino.h>
#include <ESP32Servo.h>

namespace MotorControl {
    class ServoMotor {
        public:
            // public methods and members can be added here
            ServoMotor(uint8_t pin, uint8_t minAngle = 0, uint8_t maxAngle = 180, uint8_t defaultAngle = 90); ; 
            void beginAt(uint8_t initialAngle);
            void begin();
            void moveTo(uint8_t angle);
            void moveBy(int delta);
            uint8_t getCurrentAngle() const;
            uint8_t getMinAngle() const ;
            uint8_t getMaxAngle() const ;
            void reset();

        private:
            // private methods and members
            Servo _servo; // Instance of the Servo class from ESP32Servo library
            uint8_t _pin;
            uint8_t _minAngle;
            uint8_t _maxAngle;
            uint8_t _currentAngle;
            uint8_t _initialAngle;
            uint8_t _defaultAngle;
    };
}

#endif // MOTORCONTROL_H