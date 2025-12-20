#include <iostream>
using namespace std;

// left = 2*i + 1
// right = 2*i + 2
// parent = (i - 1) / 2

class MinHeap
{
public:
    int arr[100]; // heap array
    int size;     // current number of elements

    MinHeap()
    {
        size = 0;
    }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    // Insert a value into heap
    // TC - O(log N )
    void insert(int val)
    {
        if (size == 100)
        {
            cout << "Heap full!\n";
            return;
        }

        arr[size] = val; // insert at index 'size'
        int i = size;
        size++; // now increase size

        // Heapify-up (bubble up)
        while (i != 0 && arr[parent(i)] > arr[i]) // while (i != 0 && arr[parent(i)] < arr[i])
        {
            swap(arr[i], arr[parent(i)]);
            i = parent(i);
        }
    }

    void buildMinHeap(int inputArr[], int n)        // O(N log N )
    {
        // Copy elements into heap array
        for (int i = 0; i < n; i++)
            arr[i] = inputArr[i];

        size = n;

        // Start heapifying from last non-leaf node
        for (int i = (n / 2) - 1; i >= 0; i--)
            heapify(i); // <-- heapify must be MIN-heap version
    }

    // Return minimum
    int getMin()
    {
        if (size == 0)
        {
            return -1;
        }
        return arr[0];
    }

    // Heapify-down from index i
    // O (log N)
    void heapify(int i)
    {
        int smallest = i;       // largest = i
        int l = left(i);
        int r = right(i);

        if (l < size && arr[l] < arr[smallest]) // if (l < size && arr[l] > arr[smallest]) largest = l;
            smallest = l;

        if (r < size && arr[r] < arr[smallest]) // if (r < size && arr[r] > arr[smallest]) largest = r;
            smallest = r;

        if (smallest != i)  // means it gets updated  
        {
            swap(arr[i], arr[smallest]);
            heapify(smallest);
        }
    }   

    // Remove minimum element
      // TC - O(log N )
    void removeMin()
    {
        if (size <= 0)
            return;

        arr[0] = arr[size - 1];
        size--;

        heapify(0); // take root node to correct position
    }

    // Print heap array
    void printHeap()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    MinHeap h;

    h.insert(10);
    h.insert(4);
    h.insert(15);
    h.insert(20);
    h.insert(1);

    cout << "Heap: ";
    h.printHeap();

    cout << "Minimum: " << h.getMin() << endl;

    h.removeMin();
    cout << "After removing min: ";
    h.printHeap();
}
