/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
using namespace std;


template <typename T>
void swapValues(T& a, T& b) {
    cout << "[Generic Template swapValues<T>] called." << endl;
    T temp = a;
    a = b;
    b = temp;
}

// Overloaded version for int
void swapValues(int& a, int& b) {
    cout << "[Overloaded swapValues(int&, int&)] called." << endl;
    int temp = a;
    a = b;
    b = temp;
}

// Overloaded version for double
void swapValues(double& a, double& b) {
    cout << "[Overloaded swapValues(double&, double&)] called." << endl;
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 4, b = 9;
    swapValues(a, b);
    cout << "Swapped ints: " << a << ", " << b << "\n" << endl;

    double x = 1.5, y = 7.25;
    swapValues(x, y);
    cout << "Swapped doubles: " << x << ", " << y << "\n" << endl;

    char c1 = 'M', c2 = 'N';
    swapValues(c1, c2);
    cout << "Swapped chars: " << c1 << ", " << c2 << endl;

    return 0;
}
