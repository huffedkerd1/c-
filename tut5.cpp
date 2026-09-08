#include <iostream>
using namespace std;

class User
{
private:
    int *PIN_;
    int *balance_;

public:
    User(int PIN, int balance)
    {
        this->PIN_ = &PIN;
        this->balance_ = &balance;
    }

    ~User()
    {
    }

    // Encapsulation
    
    int &Balance_get()
    {
        return *balance_;
    }

    void Balance_set(int balance_set){
        balance_ = &balance_set;
    }
};

int main()
{
    User Ahmed(1234, 100);

    cout << Ahmed.Balance_get() << endl;

    Ahmed.Balance_set(10000000);
    cout << Ahmed.Balance_get() << endl;

    return 0;
}