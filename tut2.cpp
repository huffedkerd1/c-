#include <iostream> <cmath>
using namespace std;
int main()
{

    int var = 5;

    int *point_var = &var;

    cout << "var = " << var << endl;
    cout << "var address = " << &var << endl;
    cout << "point var address = " << point_var << endl;
    cout << "point var = " << *point_var << endl;
*point_var = 3333 ;
    cout << "var = " << var << endl;
    cout << "var address = " << &var << endl;
    cout << "point var address = " << point_var << endl;
    cout << "point var = " << *point_var << endl;
*point_var = 675 ;
    cout << "var = " << var << endl;
    cout << "var address = " << &var << endl;
    cout << "point var address = " << point_var << endl;
    cout << "point var = " << *point_var << endl;
    return 0;
}