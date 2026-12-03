// Class Template specilization
#include <iostream>
using namespace std;
template <class T>
class mycontainer
{
    T element;

public:
    mycontainer(T arg)
    {
        element = arg;
    }
    T increase()
    {
        return ++element;
    }
};
// class Templates specilization
template <>
class mycontainer<char>
{
    char element;

public:
    mycontainer<char>(char arg)
    {
        element = arg;
    }
    char uppercase()
    {
        if ((element >= 'a') && (element <= 'z'))
            element += 'A' - 'a';
        return element;
    }
};
int main()
{
    mycontainer<int> myint(7);
    mycontainer<char> mychar('b');
    cout << "After Increment::" << myint.increase() << endl;
    cout << "Upper Case is::" << mychar.uppercase() << endl;
    return 0;
}