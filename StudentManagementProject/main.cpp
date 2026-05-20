#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct Student {
    int id;
    char name[50];
    int age;
    float marks;
};

// Grade function
char getGrade(float m) {
    if (m >= 80) return 'A';
    else if (m >= 60) return 'B';
    else return 'C';
}

// Add Student
void addStudent() {
    Student s;
    ofstream file("students.dat", ios::binary | ios::app);

    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    cout << "Enter Age: ";
    cin >> s.age;
    cout << "Enter Marks: ";
    cin >> s.marks;

    file.write((char*)&s, sizeof(s));
    file.close();

    cout << "Student Added!\n";
}

// Display Students
void displayStudents() {
    Student s;
    ifstream file("students.dat", ios::binary);

    cout << "\n--- Student List ---\n";

    while (file.read((char*)&s, sizeof(s))) {
        cout << "\nID: " << s.id
             << "\nName: " << s.name
             << "\nAge: " << s.age
             << "\nMarks: " << s.marks
             << "\nGrade: " << getGrade(s.marks) << endl;
    }

    file.close();
}

// Search by ID
void searchByID() {
    Student s;
    int id, found = 0;

    ifstream file("students.dat", ios::binary);

    cout << "Enter ID: ";
    cin >> id;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cout << "\nFound:\n";
            cout << s.id << " " << s.name << " " << s.marks << endl;
            found = 1;
        }
    }

    if (!found)
        cout << "Not Found!\n";

    file.close();
}

// Search by Name
void searchByName() {
    Student s;
    char name[50];
    int found = 0;

    ifstream file("students.dat", ios::binary);

    cout << "Enter Name: ";
    cin >> name;

    while (file.read((char*)&s, sizeof(s))) {
        if (strcmp(s.name, name) == 0) {
            cout << "\nFound:\n";
            cout << s.id << " " << s.name << " " << s.marks << endl;
            found = 1;
        }
    }

    if (!found)
        cout << "Not Found!\n";

    file.close();
}

// Update Student
void updateStudent() {
    Student s;
    int id, found = 0;

    fstream file("students.dat", ios::binary | ios::in | ios::out);

    cout << "Enter ID to update: ";
    cin >> id;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cout << "New Name: ";
            cin >> s.name;
            cout << "New Age: ";
            cin >> s.age;
            cout << "New Marks: ";
            cin >> s.marks;

            file.seekp(-sizeof(s), ios::cur);
            file.write((char*)&s, sizeof(s));

            cout << "Updated!\n";
            found = 1;
        }
    }

    if (!found)
        cout << "Not Found!\n";

    file.close();
}

// Delete Student
void deleteStudent() {
    Student s;
    int id, found = 0;

    ifstream file("students.dat", ios::binary);
    ofstream temp("temp.dat", ios::binary);

    cout << "Enter ID: ";
    cin >> id;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id != id) {
            temp.write((char*)&s, sizeof(s));
        } else {
            found = 1;
        }
    }

    file.close();
    temp.close();

    remove("students.dat");
    rename("temp.dat", "students.dat");

    if (found)
        cout << "Deleted!\n";
    else
        cout << "Not Found!\n";
}

// Count Students
void countStudents() {
    Student s;
    int count = 0;

    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        count++;
    }

    cout << "Total Students: " << count << endl;

    file.close();
}

// Average Marks
void averageMarks() {
    Student s;
    int count = 0;
    float total = 0;

    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        total += s.marks;
        count++;
    }

    if (count > 0)
        cout << "Average Marks: " << total / count << endl;
    else
        cout << "No Data!\n";

    file.close();
}

// Highest Marks
void highestMarks() {
    Student s, top;
    int found = 0;

    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s))) {
        if (!found || s.marks > top.marks) {
            top = s;
            found = 1;
        }
    }

    if (found) {
        cout << "Top Student:\n";
        cout << top.name << " - " << top.marks << endl;
    } else {
        cout << "No Data!\n";
    }

    file.close();
}

// Main Menu
int main() {
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search by ID\n";
        cout << "4. Search by Name\n";
        cout << "5. Update Student\n";
        cout << "6. Delete Student\n";
        cout << "7. Count Students\n";
        cout << "8. Average Marks\n";
        cout << "9. Highest Marks\n";
        cout << "10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchByID(); break;
            case 4: searchByName(); break;
            case 5: updateStudent(); break;
            case 6: deleteStudent(); break;
            case 7: countStudents(); break;
            case 8: averageMarks(); break;
            case 9: highestMarks(); break;
            case 10: cout << "Exiting...\n"; break;
            default: cout << "Invalid!\n";
        }

    } while (choice != 10);

    return 0;
}