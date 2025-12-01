//Symmetric Matrix 
#include <iostream>
using namespace std;

int getIndex(int i, int j) {
    if(i >= j)
        return i * (i + 1) / 2 + j;
    else
        return j * (j + 1) / 2 + i;
}

int main() {
    int n = 4;
    int arr[10]; 

    arr[getIndex(0,0)] = 1;
    arr[getIndex(1,0)] = 2;
    arr[getIndex(1,1)] = 3;
    arr[getIndex(2,0)] = 4;
    arr[getIndex(2,1)] = 5;
    arr[getIndex(2,2)] = 6;
    arr[getIndex(3,0)] = 7;
    arr[getIndex(3,1)] = 8;
    arr[getIndex(3,2)] = 9;
    arr[getIndex(3,3)] = 10;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << arr[getIndex(i,j)] << " ";
        }
        cout << endl;
    }

    return 0;
}
