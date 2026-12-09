#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    string name;
    string department;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Department: ";
        cin >> department;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nStudent Details";
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nDepartment: " << department;
        cout << "\nMarks: " << marks;
    }
};

int main()
{
    Student s;

    cout << "Enter Student Information:\n";
    s.getData();

    cout << "\nDisplaying Student Information:";
    s.display();

    return 0;
}
