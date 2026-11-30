#include <iostream>
#include <fstream>
#include <cstring> // not needed here, but harmless
using namespace std;

int main()
{
    ifstream fin;
    char str[80];
    fin.open("abc.txt");  // double quotes for strings
    fin.getline(str, 80); // reads at most 79 characters + '\0'
    /* read only the first line from the file, since a newline
       is treated as the termination point. Reading also
       terminates when 79 characters are read */
    cout << "\n From File: " << str;
    fin.close();
    return 0;
}