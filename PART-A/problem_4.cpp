/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    string memberName;
    int memberId;

public:
    UniversityMember(string memberName = "Unknown", int memberId = 0)
        : memberName(memberName), memberId(memberId) {
        cout << "UniversityMember constructor called for: " << memberName << endl;
    }

    virtual ~UniversityMember() {
        cout << "UniversityMember destructor called for: " << memberName << endl;
    }

    virtual void displayDetails() const {
        cout << "University Member: " << memberName << " (ID: " << memberId << ")" << endl;
    }
};

class ResearchStudent : virtual public UniversityMember {
protected:
    string thesisTopic;

public:
    ResearchStudent(string memberName = "Unknown", int memberId = 0, string thesisTopic = "N/A")
        : UniversityMember(memberName, memberId), thesisTopic(thesisTopic) {
        cout << "ResearchStudent constructor called." << endl;
    }

    void displayDetails() const override {
        cout << "Research Student: " << memberName << " | Thesis: " << thesisTopic << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
protected:
    string department;

public:
    FacultySupervisor(string memberName = "Unknown", int memberId = 0, string department = "N/A")
        : UniversityMember(memberName, memberId), department(department) {
        cout << "FacultySupervisor constructor called." << endl;
    }

    void displayDetails() const override {
        cout << "Faculty Supervisor: " << memberName << " | Dept: " << department << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectTitle;

public:
    // Most-derived class directly initializes virtual base UniversityMember once
    ProjectCoordinator(string memberName, int memberId, string thesisTopic,
                       string department, string projectTitle)
        : UniversityMember(memberName, memberId),
          ResearchStudent(memberName, memberId, thesisTopic),
          FacultySupervisor(memberName, memberId, department),
          projectTitle(projectTitle) {
        cout << "ProjectCoordinator constructor called." << endl;
    }

    void displayDetails() const override {
        cout << "Project Coordinator -> Name: " << memberName
             << " | ID: " << memberId
             << " | Project: " << projectTitle
             << " | Thesis: " << thesisTopic
             << " | Dept: " << department << endl;
    }
};

int main() {
    cout << "--- Creating ProjectCoordinator ---" << endl;
    ProjectCoordinator coord("Dr. Anika Tabassum", 701, "Distributed Systems", "CSE", "Smart Campus Grid");

    cout << "\n--- Dynamic Binding via Base Pointer ---" << endl;
    UniversityMember* basePtr = &coord;
    basePtr->displayDetails();

    cout << "\n--- Destroying ProjectCoordinator ---" << endl;
    return 0;
}
