// Program to read context form line
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fin;
    char str[80];
    fin.open("abc.txt");
    fin >> str;
    /*reads only first string from file as spaces is treated as
    as termination point*/
    cout << "\nFrom File :" << str;
    return 0;
}