/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;

public:
    Counter() {
        ++count;
    }

    static void displayCount() {
        cout << "Object count for this type: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    Counter<int> c1, c2, c3;
    Counter<double> d1, d2;

    cout << "Counter<int>: ";
    Counter<int>::displayCount();

    cout << "Counter<double>: ";
    Counter<double>::displayCount();

    return 0;
}
