/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

template <typename T, size_t N>
T secondLargest(const T (&arr)[N]) {
    if (N < 2) {
        throw runtime_error("Array must contain at least two elements.");
    }

    bool hasLargest = false;
    bool hasSecond = false;
    T largest = numeric_limits<T>::lowest();
    T second = numeric_limits<T>::lowest();

    for (size_t i = 0; i < N; ++i) {
        T val = arr[i];
        if (!hasLargest || val > largest) {
            if (hasLargest) {
                second = largest;
                hasSecond = true;
            }
            largest = val;
            hasLargest = true;
        } else if (val < largest && (!hasSecond || val > second)) {
            second = val;
            hasSecond = true;
        }
    }

    if (!hasSecond) {
        throw runtime_error("No distinct second-largest element found.");
    }

    return second;
}

int main() {
    int intArr[] = {12, 45, 7, 45, 32, 19};
    double doubleArr[] = {5.5, 12.8, 9.2, 12.8, 3.4};

    cout << "Second largest (int): " << secondLargest(intArr) << endl;
    cout << "Second largest (double): " << secondLargest(doubleArr) << endl;

    return 0;
}
