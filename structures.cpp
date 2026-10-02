#include <iostream>
#include <string>
using namespace std;

struct ATM{
    string Name;
    int PIN;

    void display(){
        cout << Name << " " << PIN << endl;
    }
};
int main() {
    ATM a1;
    ATM* ptr = &a1;

    ptr->Name = "Hello";
    ptr->PIN = 1234;
    
    return 0;
}