/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    double marks;

public:
    ExamResult(double marks = 0.0) : marks(marks) {}

    void setMarks(double m) {
        if (m < 0.0 || m > 100.0) {
            throw invalid_argument("Marks must be within the range 0 to 100.");
        }
        marks = m;
    }

    double getMarks() const {
        return marks;
    }
};

int main() {
    ExamResult result;

    try {
        result.setMarks(87.5);
        cout << "Stored marks: " << result.getMarks() << endl;

        result.setMarks(112.0);
        cout << "Stored marks: " << result.getMarks() << endl;
    } catch (const invalid_argument& e) {
        cout << "Error setting marks: " << e.what() << endl;
    }

    return 0;
}
