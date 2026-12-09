#include <iostream>
using namespace std;

// First class
class Grandfather
{
public:
    void show1()
    {
        cout << "This is Grandfather class" << endl;
    }
};

// Second class
class Father : public Grandfather
{
public:
    void show2()
    {
        cout << "This is Father class" << endl;
    }
};

// Third class
class Son : public Father
{
public:
    void show3()
    {
        cout << "This is Son class" << endl;
    }
};

int main()
{
    Son s;

    s.show1();
    s.show2();
    s.show3();

    return 0;
}
