#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
    int id;
    string name;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> id;
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void writeFile(ofstream &fout)
    {
        fout << id << " " << name << " " << salary << endl;
    }

    void display()
    {
        cout << id << "\t" << name << "\t" << salary << endl;
    }
};

int main()
{
    Employee e;
    int n;

    ofstream fout("employee.txt");

    cout << "Enter number of employees: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        e.getData();
        e.writeFile(fout);
    }

    fout.close();

    ifstream fin("employee.txt");

    cout << "\nEmployee Records:\n";
    cout << "ID\tName\tSalary\n";

    int id;
    string name;
    float salary;

    while (fin >> id >> name >> salary)
    {
        cout << id << "\t" << name << "\t" << salary << endl;
    }

    fin.close();

    return 0;
}
