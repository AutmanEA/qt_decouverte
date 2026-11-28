#include <chrono>

class Instrument {

  private:

    enum class Code {
      SUCCESS = 100,
      UNKNOWN_ERR = 400,
      UNEXCEPTED_LOADING_STATE = 410,
    };

    enum class State {
      OFF,
      LOADING,
      READY,
      RUNNING,
      DEFAULT,
    };

    void  _updateState();

    State _currentState;
    float _power;
    float _temperature;

  public:

    Instrument();

    Code  turnOn();
    void  turnOff();
    void  run();
    void  stop();
    void  setDefault();
    void  updatePower(const float power);

};
