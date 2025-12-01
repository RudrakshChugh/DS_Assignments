// Diagonal Matrix.
#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter size of diagonal matrix: ";
    cin>>n;
    int mat[n][n];
    cout<<"Enter elements of diagonal matrix: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    cout<<"Matrix is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    int arr[n-1];
    for(int i=0;i<n;i++){
        arr[i]=mat[i][i];
    }
    cout<<"Array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}