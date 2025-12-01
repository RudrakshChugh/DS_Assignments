/*1) Develop a Menu driven program to demonstrate the following operations of Arrays 
——MENU——- 
1.CREATE 
2. DISPLAY 
3. INSERT 
4. DELETE 
5. LINEAR SEARCH 
6. EXIT */

#include<iostream>
using namespace std;
int main()
{int arr[100];
		int n;
		cout<<"size:"<<endl;
		cin>>n;	
        cout<<"elements:"<<endl;				
		for(int i=0;i<n;i++){
		cin>>arr[i];}
		int x;
		cout<<"1. Display the array"<<endl;
		cout<<"2. Insert an element"<<endl;
		cout<<"3. Delete an element"<<endl;
		cout<<"4. Search for an element"<<endl;
		cout << "Enter choice: ";
		cin>>x;																		
	
		switch (x){
			case 1:
			for(int i=0;i<n;i++){
 			cout<<arr[i]<<" ";			
			}
			break;
			case 2:
			int p;	
			n++;							
			cout<<"The position of the number to be inserted:"<<endl;							
			cin>>p;
			int a;								
			cout<<"The number to be inserted:"<<endl;							
			cin>>a;																				
			for(int i=n;i>=p;i--){
				arr[i]=arr[i-1];																
			}																																		
			arr[p-1]=a;
			for(int i=0;i<n;i++){
 			cout<<arr[i]<<" ";			
			}
			break;																													
			case 3:
			int k;
			n--;							
			cout<<"The position of the number to be deleted:"<<endl;							
			cin>>k;																											
			for(int i=k-1;i<n;i++){
				arr[i]=arr[i+1];						
			}
			for(int i=0;i<n;i++){
 			cout<<arr[i]<<" ";			
			}
			break;																	
			case 4:
			int r;
			cout<<"The element to be searched:"<<endl;
			cin>>r;
			for (int i=0;i<n;i++){
				if(arr[i]==r){
					cout<<i+1<<endl;				
				}}
			break;	
			default:
            cout << "Invalid choice!" << endl;											
		}
}