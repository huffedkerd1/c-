#include <iostream>
using namespace std;

class A
{
private:
    int age;

public:

    A()
    {
        age = 20;
    }

    A(int a)
    {
        age = a;
    }

    int getage()
    {
        return age;
    }

    ~A(){}
};

int main()
{
    A a1, a2(18);

    int a1_age = a1.getage();
    int a2_age =  a2.getage();

    cout << a1_age << ", " << a2_age <<endl;
    return 0;
}