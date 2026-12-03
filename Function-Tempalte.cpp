// Function Template Specilization.
#include <iostream>
#include <cstring>
using namespace std;

template <class T>
T maxOf(T a, T b)
{
    return a > b ? a : b;
}

const char *maxOf(const char *a, const char *b)
{
    return strcmp(a, b) > 0 ? a : b;
}

int main()
{
    cout << "Max(4,6)=" << maxOf(4, 6) << endl;
    cout << "max(5.5,3.8)=" << maxOf(5.5, 3.8) << endl;
    cout << "max(\"Arjun\",\"Gayatri\")=" << maxOf("Arjun", "Gayatri") << endl;
    return 0;
}