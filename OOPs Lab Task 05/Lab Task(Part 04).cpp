#include <iostream>
using namespace std;

// Base class 1
class Printer {
public:
    void print_document() {
        cout << "Printing document..." << endl;
    }
};

// Base class 2
class Scanner {
public:
    void scan_document() {
        cout << "Scanning document..." << endl;
    }
};

// Derived class (Multiple Inheritance)
class Photocopier : public Printer, public Scanner {
public:
    void photocopy() {
        cout << "\nPhotocopy process started..." << endl;

        // Calling both base class functions
        scan_document();
        print_document();

        cout << "Photocopy completed." << endl;
    }
};

int main() {
    Photocopier p1;

    // Calling all functions
    p1.photocopy();

    return 0;
}
