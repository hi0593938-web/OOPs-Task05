#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void setPerson() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void display_person() {
        cout << "\nPerson Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class (Level 1)
class Employee : public Person {
protected:
    int employee_id;

public:
    void setEmployee() {
        cout << "Enter employee ID: ";
        cin >> employee_id;
    }

    void display_employee() {
        cout << "Employee ID: " << employee_id << endl;
    }
};

// Derived class (Level 2)
class Manager : public Employee {
private:
    string department;

public:
    void setManager() {
        cout << "Enter department: ";
        cin >> department;
    }

    void display_manager() {
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m1;

    // Input data
    m1.setPerson();
    m1.setEmployee();
    m1.setManager();

    // Output data
    m1.display_person();
    m1.display_employee();
    m1.display_manager();

    return 0;
}
