/*Given a fixed-length integer array arr, duplicate each occurrence of two (2), shifting the 
remaining elements to the right.  */
#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    int count = 0;
    for(int i = 0; i < n; i++)
        if(arr[i] == 0)
            count++;
    for(int i = n - 1; i >= 0; i--) {
        if(i + count < n)
            arr[i + count] = arr[i];
        if(arr[i] == 0) {
            count--;
            if(i + count < n)
                arr[i + count] = 0;
        }
    }
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
