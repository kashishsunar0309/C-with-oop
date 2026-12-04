// Program to read data from a binary file using read () member function
#include <fstream>
#include <iostream>
using namespace std;
struct student
{
    int roll;
    char name[30];
    char address[60];
};
int main()
{
    student s;
    ifstream fin;
    fin.open("student.dat");
    fin.read((char *)&s, sizeof(student));
    cout << "\nRoll Number::" << s.roll;
    cout << "\nName::" << s.name;
    cout << "\nAddress::" << s.address;
    fin.close();
    return 0;
}