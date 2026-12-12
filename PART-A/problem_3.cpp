/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class HospitalMember {
protected:
    int memberId;
    string name;

public:
    HospitalMember(int memberId = 0, string name = "") : memberId(memberId), name(name) {}
    virtual ~HospitalMember() {}

    virtual void displayRole() const {
        cout << "Hospital Member [" << memberId << "]: " << name << endl;
    }
};

class Doctor : virtual public HospitalMember {
protected:
    string specialization;

public:
    Doctor(int memberId = 0, string name = "", string specialization = "General")
        : HospitalMember(memberId, name), specialization(specialization) {}

    void displayRole() const override {
        cout << "Doctor (" << specialization << "): " << name << " [ID: " << memberId << "]" << endl;
    }
};

class AdministrativeOfficer : virtual public HospitalMember {
protected:
    string wing;

public:
    AdministrativeOfficer(int memberId = 0, string name = "", string wing = "Operations")
        : HospitalMember(memberId, name), wing(wing) {}

    void displayRole() const override {
        cout << "Administrative Officer (" << wing << " Wing): " << name << " [ID: " << memberId << "]" << endl;
    }
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(int memberId, string name, string specialization, string wing)
        : HospitalMember(memberId, name),
          Doctor(memberId, name, specialization),
          AdministrativeOfficer(memberId, name, wing) {}

    void displayRole() const override {
        cout << "Medical Director -> Name: " << name
             << " | ID: " << memberId
             << " | Specialization: " << specialization
             << " | Wing: " << wing << endl;
    }
};

int main() {
    MedicalDirector director(305, "Dr. Mahmudul Hasan", "Cardiology", "Clinical Administration");
    HospitalMember* memberPtr = &director;
    memberPtr->displayRole();

    return 0;
}
