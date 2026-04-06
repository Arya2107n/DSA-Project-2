#include <iostream>
using namespace std;

template <class T1, class T2>
class MemoryCalculate {
private:
    T1 id;
    T2 name;

public:
    // Constructor
    MemoryCalculate(T1 i, T2 n) {
        id = i;
        name = n;
    }

    // Method to display student details
    void display() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }
};

int main() {
    MemoryCalculate<int, string> student1(7, "Arya");
    student1.display();

    return 0;
}