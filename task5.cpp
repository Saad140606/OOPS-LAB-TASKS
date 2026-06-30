#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int rollNumber;
    float cgpa;
};
int main()
{
    Student s;
    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter roll number: ";
    cin >> s.rollNumber;

    cout << "Enter CGPA: ";
    cin >> s.cgpa;

    cout << endl;
    cout << "Student Information" << endl;
    cout << "Name: " << s.name << endl;
    cout << "Roll Number: " << s.rollNumber << endl;
    cout << "CGPA: " << s.cgpa << endl;
    return 0;
}
