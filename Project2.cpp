#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;

   
    Student(int i, string n) {
        id = i;
        name = n;
    }

  
    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};


void addStudent(vector<Student> &students, int id, string name) {
    students.push_back(Student(id, name));
    cout << "Student added successfully!\n";
}


void displayStudents(vector<Student> &students) {
    if (students.empty()) {
        cout << "No students found.\n";
        return;
    }

    cout << "\nStudent List:\n";
    for (auto &s : students) {
        s.display();
    }
}


void removeStudent(vector<Student> &students, int id) {
    for (auto it = students.begin(); it != students.end(); it++) {
        if ((*it).id == id) {
            students.erase(it);
            cout << "Student removed successfully!\n";
            return;
        }
    }
    cout << "Student with ID " << id << " not found.\n";
}


void searchStudent(vector<Student> &students, int id) {
    for (auto &s : students) {
        if (s.id == id) {
            cout << "Student Found:\n";
            s.display();
            return;
        }
    }
    cout << "Student with ID " << id << " not found.\n";
}

int main() {
    vector<Student> students;
    int choice, id;
    string name;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;
            addStudent(students, id, name);
            break;

        case 2:
            displayStudents(students);
            break;

        case 3:
            cout << "Enter ID to remove: ";
            cin >> id;
            removeStudent(students, id);
            break;

        case 4:
            cout << "Enter ID to search: ";
            cin >> id;
            searchStudent(students, id);
            break;

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}