#include <iostream>
using namespace std;

class user
{

private:
    int *balance_;
    int *pin_;

public:
    user(int balance, int pin)
    {
        this->balance_ = &balance;
        this->pin_ = &pin;
    }
    ~user() {}

    int &balance_get()
    {
        return *balance_;
    }

    void balance_set(int balanceset)
    {
        balance_ = &balanceset;
    }
};

int main()
{
    user ahmad(100, 1234);
    cout << "balance = " << ahmad.balance_get() << endl;

    ahmad.balance_set(1000);

    cout << "balance = " << ahmad.balance_get() << endl;

    return 0;
}