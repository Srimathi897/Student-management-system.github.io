#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

struct Student {
    int id;
    string name;
    string course;
    int semester;
    float gpa;
};

vector<Student> students;

void showMenu();
void addStudent();
void displayAll();
void searchStudent();
void updateStudent();
void deleteStudent();

int main() {
    int choice;
    do {
        showMenu();
        cin >> choice;
        cin.ignore();
        switch (choice) {
            case 1: addStudent();    break;
            case 2: displayAll();    break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 0: cout << "\nExiting... Goodbye!\n"; break;
            default: cout << "\nInvalid choice! Try again.\n";
        }
    } while (choice != 0);

    return 0;
}

void showMenu() {
    cout << "\n===== Student Management System =====\n";
    cout << "1. Add Student\n";
    cout << "2. Display All Students\n";
    cout << "3. Search Student\n";
    cout << "4. Update Student\n";
    cout << "5. Delete Student\n";
    cout << "0. Exit\n";
    cout << "Enter your choice: ";
}

void addStudent() {
    Student s;

    cout << "\n--- Add Student ---\n";
    cout << "Enter ID: ";
    cin >> s.id;
    cin.ignore();

    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].id == s.id) {
            cout << "ID already exists! Try a different ID.\n";
            return;
        }
    }

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Course: ";
    getline(cin, s.course);

    cout << "Enter Semester: ";
    cin >> s.semester;

    cout << "Enter GPA: ";
    cin >> s.gpa;
    cin.ignore();

    students.push_back(s);
    cout << "Student added successfully!\n";
}

void displayAll() {
    if (students.empty()) {
        cout << "\nNo records found.\n";
        return;
    }

    cout << "\n--- All Students ---\n";
    cout << left << setw(6)  << "ID"
                 << setw(20) << "Name"
                 << setw(20) << "Course"
                 << setw(10) << "Semester"
                 << setw(6)  << "GPA" << "\n";
    cout << string(62, '-') << "\n";

    for (int i = 0; i < (int)students.size(); i++) {
        cout << left << setw(6)  << students[i].id
                     << setw(20) << students[i].name
                     << setw(20) << students[i].course
                     << setw(10) << students[i].semester
                     << fixed << setprecision(2) << students[i].gpa << "\n";
    }
}

void searchStudent() {
    int id;
    cout << "\nEnter Student ID to search: ";
    cin >> id;
    cin.ignore();

    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].id == id) {
            cout << "\n--- Student Found ---\n";
            cout << "ID       : " << students[i].id << "\n";
            cout << "Name     : " << students[i].name << "\n";
            cout << "Course   : " << students[i].course << "\n";
            cout << "Semester : " << students[i].semester << "\n";
            cout << "GPA      : " << fixed << setprecision(2) << students[i].gpa << "\n";
            return;
        }
    }

    cout << "Student with ID " << id << " not found.\n";
}

void updateStudent() {
    int id;
    cout << "\nEnter Student ID to update: ";
    cin >> id;
    cin.ignore();

    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].id == id) {
            cout << "Enter new Name: ";
            getline(cin, students[i].name);

            cout << "Enter new Course: ";
            getline(cin, students[i].course);

            cout << "Enter new Semester: ";
            cin >> students[i].semester;

            cout << "Enter new GPA: ";
            cin >> students[i].gpa;
            cin.ignore();

            cout << "Record updated successfully!\n";
            return;
        }
    }

    cout << "Student with ID " << id << " not found.\n";
}

void deleteStudent() {
    int id;
    cout << "\nEnter Student ID to delete: ";
    cin >> id;
    cin.ignore();

    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].id == id) {
            cout << "Student \"" << students[i].name << "\" deleted.\n";
            students.erase(students.begin() + i);
            return;
        }
    }

    cout << "Student with ID " << id << " not found.\n";
}
