/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int id;

public:
    Person(string name = "", int id = 0) : name(name), id(id) {}
    virtual ~Person() {}

    virtual void displayRole() const {
        cout << "Person: " << name << " (ID: " << id << ")" << endl;
    }
};

class AcademicStaff : virtual public Person {
protected:
    string subject;

public:
    AcademicStaff(string name = "", int id = 0, string subject = "General")
        : Person(name, id), subject(subject) {}

    void displayRole() const override {
        cout << "Academic Staff: " << name << " | Teaching: " << subject << endl;
    }
};

class AdministrativeStaff : virtual public Person {
protected:
    string office;

public:
    AdministrativeStaff(string name = "", int id = 0, string office = "Admin Office")
        : Person(name, id), office(office) {}

    void displayRole() const override {
        cout << "Administrative Staff: " << name << " | Office: " << office << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
private:
    string departmentName;

public:
    DepartmentHead(string name, int id, string subject, string office, string departmentName)
        : Person(name, id),
          AcademicStaff(name, id, subject),
          AdministrativeStaff(name, id, office),
          departmentName(departmentName) {}

    void displayRole() const override {
        cout << "Department Head (" << departmentName << ") -> " << name
             << " [ID: " << id << "] | Subject: " << subject
             << " | Office: " << office << endl;
    }
};

template <typename T>
void displayValue(const string& label, const T& value) {
    cout << label << ": " << value << endl;
}

int main() {
    DepartmentHead head("Prof. Kamrul Islam", 408, "Algorithms", "Block B-204", "Computer Science");

    Person* ptr = &head;
    ptr->displayRole();

    cout << "\n--- Template Output ---" << endl;
    displayValue("Department Credits", 140);
    displayValue("Department Rating", 4.75);
    displayValue("Status", string("Active"));

    return 0;
}
