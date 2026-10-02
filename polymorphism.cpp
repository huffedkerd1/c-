#include <iostream>
using namespace std;

class Animal{
public:
    virtual void sound(){
        cout << "No Sound";
    }
};

class Cat : public Animal{
public:
    void sound(){
        cout << "Meow Meow";
    }
};

int main(){
    Animal *a1;
    Cat c1;

    a1 = &c1;
    a1->sound();

    return 0;
}