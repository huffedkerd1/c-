#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void shape()
    {
        cout << "No shape";
    }
};

class Square : public Shape
{
public:
    int shape(int l = 10)
    {
        cout << "Square" << endl;
        return l * l;
    }
    int square_get(){
        
    }
};

class Circle : public Shape
{
    public:
    int shape(int r = 10 , int pi = 3.14)
    {
        cout << "Circle" << endl;
        return r * pi * r;
    }
};

class Rectangle : public Shape
{
    void shape(int L = 20,int W = 20)
    {
        cout << "Rectangle" << endl;
        return L * W ;
    }
};

int main()
{
    Shape *s1;
    Square S1;
    Circle c1;
    Rectangle r1;
    
    s1 = &S1;
    s1->shape();
    s1 = &c1;
    s1->shape();
    s1 = &r1;
    s1->shape();
    cout <<"Area of Square = " <<  << endl;
    cout << "Area of Circle = " <<  << endl ;
    cout << "Area of Rectangle = " <<
    
    return 0;
}