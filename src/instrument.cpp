#include "../includes/instrument.hpp"
#include <thread>

Instrument::Instrument():
  _currentState(State::OFF),
  _power(0.0f),
  _temperature(0.0f) {}

void  Instrument::_updateState() {
  switch (this->_currentState) {
    case State::OFF:
      this->_currentState = State::LOADING;
      std::this_thread::sleep_for(std::chrono::seconds(3));
      this->_currentState = State::READY;
      break;
    case State::LOADING:
      break;
  };
}

Instrument::Code  Instrument::turnOn() {
  _updateState();
  if (_currentState == State::LOADING) {
    return Code::UNEXCEPTED_LOADING_STATE;
  }
  return Code::SUCCESS;
}

void  turnOff();
void  run();
void  stop();
void  setDefault();
void  updatePower(const float power);
