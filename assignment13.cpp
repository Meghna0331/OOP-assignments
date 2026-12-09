#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int roll;
    string name;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << roll << "\t" << name << "\t" << marks << endl;
    }

    void saveData(ofstream &fout)
    {
        fout << roll << " " << name << " " << marks << endl;
    }
};

int main()
{
    Student s;
    int n;

    ofstream fout("student.txt");

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Student Details:\n";
        s.getData();
        s.saveData(fout);
    }

    fout.close();

    ifstream fin("student.txt");

    int roll;
    string name;
    float marks;

    cout << "\nStudent Records:\n";
    cout << "Roll\tName\tMarks\n";

    while (fin >> roll >> name >> marks)
    {
        cout << roll << "\t" << name << "\t" << marks << endl;
    }

    fin.close();

    return 0;
}
