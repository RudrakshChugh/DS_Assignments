//Reverse the elements of an array
#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter the size: "<<endl;
	cin>>n;
	int arr[n];
	int i;	
	for (i=0; i<n;i++){
	cout<<"Enter the element of position " << i+1<< ": "<<endl;
	 cin>>arr[i];
	 }
	 cout<<"Original array: ";
	for (i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	int temp;
	for(i=0;i<n/2;i++){
		temp=arr[i];
		arr[i]=arr[n-1-i];
		arr[n-1-i]=temp;
	}
	cout<<endl;
	cout<<"Reversed array: ";
	cout<<endl;
	for (i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
