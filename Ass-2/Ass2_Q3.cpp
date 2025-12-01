/* Design the Logic to Find a Missing Number in a Sorted Array. Given an array of n-1 
distinct integers in the range of 1 to n, find the missing number in it in a Sorted Array 
(a) Linear time 
(b) Using binary search. */
#include <iostream>
using namespace std;
void linearSearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Element found at index %d and position %d\n", i, i + 1);
            return;
        }
    }
}
void binarySearch(int arr[], int n, int key)
{
    int left = 0, right = n - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (arr[mid] == key)
        {
            printf("Element found at index %d and position %d\n", mid, mid + 1);
            return;
        }
        else if (arr[mid] < key)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
}
int main()
{
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements of sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int key;
    cout << "Enter element to be searched: ";
    cin >> key;
    cout << "You want linear search or binary search? (l/b): ";
    char choice;
    cin >> choice;
    if (choice == 'l')
    {
        linearSearch(arr, n, key);
    }
    else if (choice == 'b')
    {
        binarySearch(arr, n, key);
    }
    else
    {
        cout << "Invalid choice" << endl;
    }
    return 0;
}
