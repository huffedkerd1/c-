#include <iostream>
using namespace std;
int main() {

    float length[15] = {1,2,19,7,77,7777,6,7,8,9,10,11,12,14,15};
    for (int a : length){
        cout << a << endl;
    }
    for (size_t a = 0; a < 15;a++){
        cout << length[a] << endl;
    }
    return 0;
}
// y s
