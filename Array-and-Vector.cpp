#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int arry[3][3][3] = 
    {
        {{1, 2, 3}, {4, 5, 6}, {4, 5, 6}},
        {{0, 9, 8}, {7, 6, 5}, {1, 3, 8}},
        {{1, 2, 3}, {1, 2, 3}, {9, 2, 7}}
    };

    vector<vector<vector<int>>> multivector =
    {
        {{1, 2, 3}, {4, 5, 6}, {6, 3, 7}},
        {{0, 9, 8}, {7, 6, 5}, {7, 8, 4}},
        {{7, 9 ,3}, {2, 4, 6}, {1, 3, 5}}
    };
    for (int i = 0; i < 3 ; i++){
        for (int j = 0; j < 3 ; j++ ){
            for (int k = 0; k < 3; k++ ){
                cout << arry[i][j][k]<<" ";
            }
        }
    }
    cout <<endl;
    for (int i = 0; i < 3 ; i++){
        for (int j = 0; j < 3 ; j++ ){
            for (int k = 0; k < 3; k++ ){
                cout << multivector[i][j][k]<<" ";
            }
        }
    }

    return 0;
}