/*Find two numbers in an array whose difference equals K. Given an array arr[] and a 
positive integer k, the task is to count all pairs (i, j) such that i < j and absolute value of 
(arr[i] - arr[j]) is equal to k. */
#include <iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    int arr[1000];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }

    int count = 0;
    int left = 0, right = 1;
    while (right < n)
    {
        int diff = arr[right] - arr[left];
        if (diff == k)
        {
            count++;
            left++;
            right++;
        }
        else if (diff < k)
        {
            right++;
        }
        else
        {
            left++;
            if (left == right)
                right++;
        }
    }
    cout << count << endl;
    return 0;
}
