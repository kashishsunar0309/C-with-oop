// Detecting end of file with fin.get()
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char ch;
    ifstream fin;
    fin.open("abc.txt");

    while (fin.get(ch))
    { // get() returns false at end of file
        cout << ch;
    }

    fin.close();
    return 0;
}