// Unit 5: Template
// Program: Function template to swap two values
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 5, y = 10;
    swapValues(x, y);
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    float p = 1.5, q = 2.5;
    swapValues(p, q);
    cout << "p = " << p << endl;
    cout << "q = " << q << endl;
    return 0;
}
