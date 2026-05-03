#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void setPersonInfo() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void display_person_info() {
        cout << "\nPerson Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
private:
    int student_id;

public:
    void setStudentInfo() {
        cout << "Enter student ID: ";
        cin >> student_id;
    }

    void display_student_info() {
        cout << "Student ID: " << student_id << endl;
    }
};

int main() {
    Student s1;

    // Input data
    s1.setPersonInfo();
    s1.setStudentInfo();

    // Output data
    s1.display_person_info();
    s1.display_student_info();

    return 0;
}
