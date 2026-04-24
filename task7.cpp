#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    int numStudents;

    cout << "How many students to register? ";
    cin >> numStudents;
    cin.ignore();

    Student* studentList = new Student[numStudents];

    for (int i = 0; i < numStudents; i++) {
        cout << "\nStudent " << (i + 1) << ":" << endl;
        cout << "  Name: ";
        cin.getline(studentList[i].name, 50);
        cout << "  ID: ";
        cin >> studentList[i].id;
        cout << "  GPA: ";
        cin >> studentList[i].gpa;
        cin.ignore();
    }

    // Write to binary file
    ofstream binaryOut("students.dat", ios::binary);
    binaryOut.write(reinterpret_cast<char*>(studentList), sizeof(Student) * numStudents);
    binaryOut.close();

    cout << "\nData saved to students.dat. Reading back..." << endl;
    cout << "============================================" << endl;

    // Read back from binary file
    ifstream binaryIn("students.dat", ios::binary);
    Student readStudent;

    while (binaryIn.read(reinterpret_cast<char*>(&readStudent), sizeof(Student))) {
        cout << "Name: " << readStudent.name << endl;
        cout << "ID:   " << readStudent.id << endl;
        cout << "GPA:  " << readStudent.gpa << endl;
        cout << "--------------------------------------------" << endl;
    }

    binaryIn.close();
    delete[] studentList;

    return 0;
}
