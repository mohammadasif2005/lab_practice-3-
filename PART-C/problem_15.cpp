/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result {
private:
    T value;

public:
    Result(T val = T()) : value(val) {}

    void setValue(T val) {
        value = val;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Result<int> rInt(92);
    rInt.setValue(95);
    cout << "Integer Result: " << rInt.getValue() << endl;

    Result<double> rDouble(3.65);
    rDouble.setValue(3.88);
    cout << "Double Result: " << rDouble.getValue() << endl;

    Result<string> rString("Pass");
    rString.setValue("Distinction");
    cout << "String Result: " << rString.getValue() << endl;

    return 0;
}

