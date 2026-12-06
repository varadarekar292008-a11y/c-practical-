#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a;
    T b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    T add()
    {
        return a + b;
    }
};

int main()
{
    Calculator<int> c1(2, 3);
    cout << c1.add() << endl;

    Calculator<float> c2(2.5f, 3.5f);
    cout << c2.add() << endl;
    return 0;
}
