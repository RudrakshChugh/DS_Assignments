//Write a program to find sum of every row and every column in a two-dimensional array. 
#include <iostream> 
using namespace std;
int main()
{
    int m,n;
    cout << "Enter the row size: ";
    cin >> m;
    cout << "Enter the column size: " << endl;
    cin>>n;
    int arr[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Enter the element at position (" << i+1 << "," << j+1 << "): ";
            cin >> arr[i][j];
        }
    }
    cout << "Original Matrix: "<< endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    for(int i=0;i<m;i++){
        cout<<"Sum of row "<<i+1<<": ";
        int sum = 0;
        for(int j=0;j<n;j++){
            sum =sum + arr[i][j];
        }
        cout << sum << endl;
    }
    for(int j=0;j<n;j++){
        cout<<"Sum of column "<<j+1<<": ";
        int sum = 0;
        for(int i=0;i<m;i++){
            sum =sum + arr[i][j];
        }
        cout<< sum <<endl;
    }
    return 0;
}