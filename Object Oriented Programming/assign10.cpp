
#include <iostream>
using namespace std;

template <typename T>
void larger(T a, T b)
{
    cout << "Value of A is: " << a << endl;
    cout << "Value of B is: " << b << endl;

    if (a > b)
    {
        cout << "Value A is greater than B: " << a << endl;
    }
    else
    {
        cout << "Value B is greater: " << b << endl;
    }
}

int main()
{
    cout << "\nLet's check greater values\n";

    larger(10, 20);
    larger(324.5, 435.76);
    larger('h', 's');

    return 0;
}
