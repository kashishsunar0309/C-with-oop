#include <iostream>
using namespace std;

template <class T>
class Base
{
    T a;

public:
    void set(const T &val) { a = val; }
    void display() { cout << "a=" << a << endl; }
};

template <class T>
class Derived : public Base<T>
{
    T b;

public:
    void set(const T &val1, const T &val2)
    {
        Base<T>::set(val1);
        b = val2;
    }
    void display()
    {
        Base<T>::display();
        cout << "b=" << b << endl;
    }
};

int main()
{
    Derived<int> x;
    x.set(100, 75);
    x.display();
    return 0;
}