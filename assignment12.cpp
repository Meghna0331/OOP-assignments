#include <iostream>
using namespace std;

template <class T>
class Data
{
    T value;

public:
    void getData()
    {
        cout << "Enter data: ";
        cin >> value;
    }

    void display()
    {
        cout << "Stored data: " << value << endl;
    }
};

int main()
{
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Integer Data:" << endl;
    d1.getData();
    d1.display();

    cout << "\nDecimal Data:" << endl;
    d2.getData();
    d2.display();

    cout << "\nText Data:" << endl;
    d3.getData();
    d3.display();

    return 0;
}
