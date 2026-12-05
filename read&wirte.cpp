// Program to write multiple objects to and from file
#include <iostream>
#include <fstream>
using namespace std;
class student
{
    int roll;
    char name[30];
    char address[60];

public:
    void read_data();  // member function prototype
    void write_data(); // member function prototype
};
void student::read_data()
{
    cout << "\nEnter Roll :";
    cin >> roll;
    cout << "\nStudent name :";
    cin >> name;
    cout << "\nEnter Address :";
    cin >> address;
}
void student::write_data()
{
    cout << "\nRoll :" << roll;
    cout << "\nName :" << name;
    cout << "\nAddress :" << address;
}
int main()
{
    student s;
    int i;
    ofstream fout;
    fout.open("student.dat");
    for (i = 0; i < 5; i++)
    {
        s.read_data();
        fout.write((char *)&s, sizeof(student));
    }
    fout.close();
    cout << "Write Completed :" << endl;
    return 0;
}