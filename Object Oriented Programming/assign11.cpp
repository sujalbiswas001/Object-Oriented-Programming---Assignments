
#include <iostream>
using namespace std;

template <typename T>
void swapping(T a, T b)
{
    T c;

    cout << "\nValue of a before swapping is: " << a << endl;
    cout << "Value of b before swapping is: " << b << endl;

    c = a;
    a = b;
    b = c;

    cout << "\nValues after swapping:" << endl;
    cout << "Value of a after swapping is: " << a << endl;
    cout << "Value of b after swapping is: " << b << endl;
}

int main()
{
    cout << "\nLet's try swapping...\n";

    swapping(43, 71);
    swapping('a', 'b');
    swapping(43.8, 346.87);
    swapping("Raj", "Sujal");

    return 0;
}
