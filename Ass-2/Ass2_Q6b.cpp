// Addition of two matrices
#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<< "Enter rows of sparse matrices: ";
    cin>>r;
    cout<< "Enter columns of sparse matrixces: ";
    cin>>c;
    int mat1[r][c],mat2[r][c];

    cout<< "Enter elements of sparse matrix 1: ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>mat1[i][j];
        }
    }

    cout<< "Enter elements of sparse matrix 2: ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>mat2[i][j];
        }
    }
    cout<<endl;
    cout<<"Matrix 1 is: "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<mat1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"Matrix 2 is: "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<mat2[i][j]<<" ";
        }
        cout<<endl;
    }
    int count1 = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat1[i][j] != 0) count1++;
        }
    }
    int count2 = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat2[i][j] != 0) count2++;
        }
    }
    int S1[count1+1][3];
    S1[0][0]=r;
    S1[0][1]=c;
    S1[0][2]=count1; 
    int k=1;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(mat1[i][j]!=0){
                S1[k][0]=i;
                S1[k][1]=j;
                S1[k][2]=mat1[i][j];
                k++;
            }
        }
    } 

    int S2[count2+1][3];
    S2[0][0]=r;
    S2[0][1]=c;
    S2[0][2]=count2; 
    int u=1;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(mat2[i][j]!=0){
                S2[u][0]=i;
                S2[u][1]=j;
                S2[u][2]=mat2[i][j];
                u++;
            }
        }
    } 
    cout<<endl;
    cout<<"Sparse Matrix 1 is:"<<endl;
    for(int k=0;k<=count1;k++){
            cout<<S1[k][0]<<" "<<S1[k][1]<<" "<<S1[k][2]<<endl;
        }
cout<<endl;
cout<<"Sparse Matrix 2 is:"<<endl;
    for(int k=0;k<=count2;k++){
            cout<<S2[k][0]<<" "<<S2[k][1]<<" "<<S2[k][2]<<endl;
        }
cout<<endl;
int count=count1 + count2 + 1;
int S3[count][3];
    S3[0][0] = r;
    S3[0][1] = c;
    int i = 1, j = 1, l = 1;
    while (i <= count1 && j <= count2) {
        if (S1[i][0] < S2[j][0] || (S1[i][0] == S2[j][0] && S1[i][1] < S2[j][1])) {
            S3[l][0] = S1[i][0];
            S3[l][1] = S1[i][1];
            S3[l][2] = S1[i][2];
            i++; l++;
        } else if (S2[j][0] < S1[i][0] || (S2[j][0] == S1[i][0] && S2[j][1] < S1[i][1])) {
            S3[l][0] = S2[j][0];
            S3[l][1] = S2[j][1];
            S3[l][2] = S2[j][2];
            j++; l++;
        } else {
            S3[l][0] = S1[i][0];
            S3[l][1] = S1[i][1];
            S3[l][2] = S1[i][2] + S2[j][2];
            i++; j++; l++;
        }
    }
    while (i <= count1) {
        S3[l][0] = S1[i][0];
        S3[l][1] = S1[i][1];
        S3[l][2] = S1[i][2];
        i++; l++;
    }
    while (j <= count2) {
        S3[l][0] = S2[j][0];
        S3[l][1] = S2[j][1];
        S3[l][2] = S2[j][2];
        j++; l++;
    }
    S3[0][2] = l - 1;

cout<<"Addition of Sparse Matrices is:"<<endl;  
for(int p=0;p<=S3[0][2];p++){   
    cout<<S3[p][0]<<" "<<S3[p][1]<<" "<<S3[p][2]<<endl;
}
}