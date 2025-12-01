// Transpose of a matrix. 
#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<< "Enter rows of sparse matrix: ";
    cin>>r;
    cout<< "Enter columns of sparse matrix: ";
    cin>>c;
    int mat[r][c];
    cout<< "Enter elements of sparse matrix: ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>mat[i][j];
        }
    }
    cout<<endl;
    cout<<"Matrix is: "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    int count = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat[i][j] != 0) count++;
        }
    }
    int S[count+1][3];
    S[0][0]=r;
    S[0][1]=c;
    S[0][2]=count; 
    int k=1;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(mat[i][j]!=0){
                S[k][0]=i;
                S[k][1]=j;
                S[k][2]=mat[i][j];
                k++;
            }
        }
    } 
    cout<<endl;
    cout<<"Sparse Matrix is:"<<endl;
    for(int k=0;k<=count;k++){
            cout<<S[k][0]<<" "<<S[k][1]<<" "<<S[k][2]<<endl;
        }
cout<<endl;
int ST[count + 1][3];
    ST[0][0] = S[0][1];  
    ST[0][1] = S[0][0];  
    ST[0][2] = S[0][2];  

    int idx = 1;
    for (int j = 0; j < c; j++) {
        for (int i = 1; i <= count; i++) {
            if (S[i][1] == j) { 
                ST[idx][0] = S[i][1];
                ST[idx][1] = S[i][0];
                ST[idx][2] = S[i][2];
                idx++;
            }
        }
    }

cout<<"Transpose of Sparse Matrix is:"<<endl;
    for(int k=0;k<=count;k++){
            cout<<ST[k][0]<<" "<<ST[k][1]<<" "<<ST[k][2]<<endl;
        }
}