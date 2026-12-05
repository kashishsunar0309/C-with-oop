// Program to write content to the file
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("abc.txt");
    fout << "This is my first program in file handling.";
    fout << "\nHello Again";
    fout.close();
    cout << "Done" << endl;
    return 0;
}