/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string deviceCode;

public:
    Device(string deviceCode = "DEV-000") : deviceCode(deviceCode) {}
    virtual ~Device() {}

    virtual void showDetails() const {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : virtual public Device {
protected:
    bool alarmArmed;

public:
    SecurityDevice(string deviceCode = "DEV-000", bool alarmArmed = true)
        : Device(deviceCode), alarmArmed(alarmArmed) {}

    void showDetails() const override {
        cout << "Security Device [" << deviceCode
             << "] - Alarm Armed: " << (alarmArmed ? "Yes" : "No") << endl;
    }
};

class EnvironmentalDevice : virtual public Device {
protected:
    double targetTemp;

public:
    EnvironmentalDevice(string deviceCode = "DEV-000", double targetTemp = 24.0)
        : Device(deviceCode), targetTemp(targetTemp) {}

    void showDetails() const override {
        cout << "Environmental Device [" << deviceCode
             << "] - Target Temp: " << targetTemp << " C" << endl;
    }
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
private:
    string mode;

public:
    SmartHomeController(string deviceCode, bool alarmArmed, double targetTemp, string mode)
        : Device(deviceCode),
          SecurityDevice(deviceCode, alarmArmed),
          EnvironmentalDevice(deviceCode, targetTemp),
          mode(mode) {}

    void showDetails() const override {
        cout << "Smart Home Controller [" << deviceCode << "]"
             << " | Mode: " << mode
             << " | Alarm Armed: " << (alarmArmed ? "Yes" : "No")
             << " | Target Temp: " << targetTemp << " C" << endl;
    }
};

int main() {
    SmartHomeController hub("SHC-900", true, 23.5, "Away Mode");
    Device* devPtr = &hub;
    devPtr->showDetails();

    return 0;
}
