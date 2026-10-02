#include <iostream>
using namespace std;

template <class T>
class calculator{
    public:
        T a;
        T b;

        calculator(T a, T b){
            this->a = a;
            this->b = b;
        }

        T add(){
            return a + b;
        }
};

int main() {
    calculator c1(1.5, 2.6);
    return 0;
}