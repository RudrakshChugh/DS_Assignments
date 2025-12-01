/* Implement the Binary search algorithm regarded as a fast search algorithm with 
run-time complexity of Ο(log n) in comparison to the Linear Search.*/
#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements of sorted array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int key;
    cout << "Enter element to be searched: ";
    cin >> key;
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left+right) / 2; 
        if (arr[mid] == key) {
           printf("Element found at index %d and postion %d\n", mid, mid+1);
           break;
        } 
        else if (arr[mid] < key) {
            left = mid + 1;
        } 
        else {
            right = mid - 1;
        }
    }
}