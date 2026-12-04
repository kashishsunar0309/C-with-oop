// Reading and Writing by Using Read() and Write member Functions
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
    ofstream fout;
    fout.open("student.dat");
    cout << "\nEnter Roll Number::";
    cin >> s.roll;
    cout << "\nEnter Name::";
    cin >> s.name;
    cout << "Enter Address::";
    cin >> s.address;
    fout.write((char *)&s, sizeof(student));
    cout << "Data is written to the file student.dat" << endl;
    fout.close();
    cout << "Done" << endl;
    return 0;
}