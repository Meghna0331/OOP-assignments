#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string data;

    ofstream fout("document.txt", ios::out);

    cout << "Enter document content: ";
    getline(cin, data);

    fout << data;
    fout.close();

    cout << "\nFile created successfully.";

    ifstream fin("document.txt", ios::in);

    cout << "\n\nFile Content:\n";
    getline(fin, data);
    cout << data;
    fin.close();

    ofstream fout2("document.txt", ios::app);

    cout << "\n\nEnter content to update: ";
    getline(cin, data);

    fout2 << "\n" << data;
    fout2.close();

    cout << "\nFile updated successfully.";
  
    ifstream fin2("document.txt", ios::in);

    cout << "\n\nUpdated File Content:\n";

    while (getline(fin2, data))
    {
        cout << data << endl;
    }

    fin2.close();

    return 0;
}
