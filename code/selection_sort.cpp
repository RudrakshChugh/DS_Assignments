#include <iostream>
using namespace std;

int main()
{
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        // Swap
        swap(arr[i], arr[minIndex]);

        // improved
        int key = arr[minIndex];
        // Shift elements right
        while (minIndex > i)
        {
            arr[minIndex] = arr[minIndex - 1];
            minIndex--;
        }
        arr[i] = key;
    }

    // Print sorted array
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
