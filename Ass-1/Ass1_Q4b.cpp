// Multiplication of two Matrix
#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter the rows of matrix 1: "<<endl;
	cin>>n;
	int m;
	cout<<"Enter the columns of matrix 1: "<<endl;
	cin>>m;
	int p;
	cout<<"Enter the columns of matrix 2: "<<endl;
	cin>>p;
	int arr1[n][m], arr2[m][p], result[n][p];
	cout<<"Enter the elements of matrix 1: "<<endl;	
	for(int i=0; i<n; i++) {
		for(int j=0; j<m; j++) {
			cout<<"Element at position ["<<i+1<<"]["<<j+1<<"]: ";
			cin>>arr1[i][j];
		}
	}
	cout<<"Enter the elements of matrix 2: "<<endl;
	for(int i=0; i<m; i++) {
		for(int j=0; j<p; j++) {
			cout<<"Element at position ["<<i+1<<"]["<<j+1<<"]: ";
			cin>>arr2[i][j];
		}
	}
	for(int i=0; i<n; i++) {
		for(int j=0; j<p; j++) {
			result[i][j] = 0;
			for(int k=0; k<m; k++) {
				result[i][j] += arr1[i][k] * arr2[k][j];
			}
		}
	}
	cout<<"Resultant matrix after multiplication: "<<endl;
	for(int i=0; i<n; i++) {
		for(int j=0; j<p; j++) {
			cout<<result[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
