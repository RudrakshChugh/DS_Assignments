/*Sort an array of 0s, 1s and 2s - Dutch National Flag Problem 
Given an array arr[] consisting of only 0s, 1s, and 2s. The objective is to sort the array, i.e., 
put all 0s first, then all 1s and all 2s in last. */
#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    int low = 0, mid = 0, high = n - 1;
    while(mid <= high) {
        if(arr[mid] == 0) {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;
            low++;
            mid++;
        } else if(arr[mid] == 1) {
            mid++;
        } else {
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;
            high--;
        }
    }
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
