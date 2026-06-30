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
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    Student* students = new Student[n];

    for (int i = 0; i < n; i++)
    {
        cin.ignore();

        cout << "Enter name: ";
        getline(cin, students[i].name);

        cout << "Enter roll number: ";
        cin >> students[i].rollNumber;

        cout << "Enter CGPA: ";
        cin >> students[i].cgpa;

        cout << endl;
    }

    cout << "Student Data" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Roll Number: " << students[i].rollNumber << endl;
        cout << "CGPA: " << students[i].cgpa << endl;
    }
    delete[] students;

    return 0;
}
