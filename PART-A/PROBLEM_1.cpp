/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int id = 0, string name = "") : id(id), name(name) {}
    virtual ~Person() {}

    virtual void displayInfo() const {
        cout << "Person -> ID: " << id << ", Name: " << name << endl;
    }
};

class Student : virtual public Person {
protected:
    string major;

public:
    Student(int id = 0, string name = "", string major = "")
        : Person(id, name), major(major) {}

    void displayInfo() const override {
        cout << "Student -> ID: " << id << ", Name: " << name << ", Major: " << major << endl;
    }
};

class Employee : virtual public Person {
protected:
    double salary;

public:
    Employee(int id = 0, string name = "", double salary = 0.0)
        : Person(id, name), salary(salary) {}

    void displayInfo() const override {
        cout << "Employee -> ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

class ResearchAssistant : public Student, public Employee {
private:
    string labName;

public:
    ResearchAssistant(int id, string name, string major, double salary, string labName)
        : Person(id, name), Student(id, name, major), Employee(id, name, salary), labName(labName) {}

    void displayInfo() const override {
        cout << "Research Assistant -> ID: " << id
             << ", Name: " << name
             << ", Major: " << major
             << ", Salary: " << salary
             << ", Lab: " << labName << endl;
    }
};

int main() {
    ResearchAssistant ra(1042, "Sadia Afrin", "CSE", 25000.0, "AI & Robotics Lab");
    Person* ptr = &ra;
    ptr->displayInfo();

    return 0;
}
