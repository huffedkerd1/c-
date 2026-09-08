#include <iostream>
using namespace std;

class Car
{
private:
    int speed_;
    int model_;

public:
    Car(int speed, int model)
    {
        speed_ = speed;
        model_ = model;

        cout << "Hello";
    }

    void details(){
        cout << "Speed: " << speed_ << endl;
        cout << "Model: " << model_ << endl;
    }
};

int main()
{

    Car c1(100, 1998);
    c1.details();

    return 0;
}