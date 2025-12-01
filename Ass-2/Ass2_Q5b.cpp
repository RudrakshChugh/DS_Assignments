// Tri-diagonal Matrix. 
#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter size of tri-diagonal matrix: ";
    cin>>n;
    int mat[n][n];
    cout<<"Enter elements of tri-diagonal matrix: ";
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
    int m=((3*n)-2);
    int arr[m];
    for(int i=0;i<n;i++){
       // int k=(3*i);
        arr[(3*i)]=mat[i][i];//diagonal
    }
    for(int i=0;i<(n-1);i++){
        //int l=(3*(i+1)-1);
        arr[(3*(i+1)-1)]=mat[(i+1)][i];//lower diagonal
    }
    for(int i=0;i<(n-1);i++){
        //int m=((3*i)+1);
        arr[((3*i)+1)]=mat[i][(i+1)];//upper diagonal
    }
    cout<<"Array is: ";
    for(int i=0;i<m;i++){
        cout<<arr[i]<<" ";
    }
    //for(int i = 0; i < n; i++) {
    //   for(int j = 0; j < n; j++) {
    //        if(i == j) cout << arr[i] << " ";
    //      else cout << "0 ";
    //    }
    //   cout << endl;}
    
}