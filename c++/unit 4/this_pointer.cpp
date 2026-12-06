#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    float marks;

public:
    Student(int rollNo, float marks)
    {
        this->rollNo = rollNo;
        this->marks = marks;
    }

    void display()
    {
        cout << "Roll No: " << this->rollNo << endl;
        cout << "Marks: " << this->marks << endl;
    }
};

int main()
{
    Student s(1, 85.5);
    s.display();
    return 0;
}
