#include <iostream>
using namespace std;

// O(N log N)- heap sort    
// MAX-HEAPIFY (0-based indexing)
void maxHeapify(int arr[], int heapSize, int i)
{
    int left = 2 * i + 1;      // LEFT(i)
    int right = 2 * i + 2;     // RIGHT(i)
    int largest = i;

    if (left < heapSize && arr[left] > arr[largest])
        largest = left;

    if (right < heapSize && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, heapSize, largest);
    }
}

// -------------------------------------------------------
// BUILD-MAX-HEAP (0-based indexing)
// -------------------------------------------------------
void buildMaxHeap(int arr[], int n)
{
    int heapSize = n;

    // Last non-leaf node = (n/2) - 1
    for (int i = (n / 2) - 1; i >= 0; i--)
        maxHeapify(arr, heapSize, i);
}

// -------------------------------------------------------
// HEAPSORT (0-based indexing) -- CLRS logic adapted
// -------------------------------------------------------
void heapSort(int arr[], int n)
{
    // Step 1: BUILD-MAX-HEAP(A)
    buildMaxHeap(arr, n);

    int heapSize = n;

    // Step 2: for i = n-1 downto 1 (0-based version)
    for (int i = n - 1; i >= 1; i--)
    {
        // Step 3: exchange A[0] with A[i]
        swap(arr[0], arr[i]);

        // Step 4: heapSize = heapSize - 1
        heapSize--;

        // Step 5: MAX-HEAPIFY(A, 0)
        maxHeapify(arr, heapSize, 0);
    }
}

// -------------------------------------------------------
// MAIN FUNCTION
// -------------------------------------------------------
int main()
{
    int arr[] = {10, 3, 15, 20, 1, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    heapSort(arr, n);

    cout << "Sorted Array:   ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
