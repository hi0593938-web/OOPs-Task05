#include <iostream>
using namespace std;

// Base class
class Employee {
protected:
    string name;
    double salary;

public:
    void setEmployee() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter salary: ";
        cin >> salary;
    }

    void display_employee() {
        cout << "\nEmployee Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Derived class 1
class Developer : public Employee {
private:
    string programming_language;

public:
    void setDeveloper() {
        setEmployee();

        cout << "Enter programming language: ";
        cin >> programming_language;
    }

    void display_developer() {
        display_employee();
        cout << "Programming Language: " << programming_language << endl;
    }
};

// Derived class 2
class Designer : public Employee {
private:
    string design_tool;

public:
    void setDesigner() {
        setEmployee();

        cout << "Enter design tool: ";
        cin >> design_tool;
    }

    void display_designer() {
        display_employee();
        cout << "Design Tool: " << design_tool << endl;
    }
};

int main() {
    Developer d1;
    Designer s1;

    cout << "---- Developer Data ----" << endl;
    d1.setDeveloper();

    cout << "\n---- Designer Data ----" << endl;
    s1.setDesigner();

    cout << "\n===== OUTPUT =====" << endl;

    cout << "\nDeveloper Info:" << endl;
    d1.display_developer();

    cout << "\nDesigner Info:" << endl;
    s1.display_designer();

    return 0;
}
