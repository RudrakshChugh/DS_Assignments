// Transpose of Matrix
#include <iostream> 
using namespace std;
int main()
{
    int n;
    cout << "Enter the size: " << endl;
    cin >> n;
    int arr[n][n];
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cout << "Enter the element at position (" << i << "," << j << "): ";
            cin >> arr[i][j];
        }
    }
    cout << "Original Matrix: "<< endl;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Transposed Matrix: "<< endl;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cout << arr[j][i] << " ";
        }
        cout << endl;
    }
    return 0;
}