#include <iostream>
#include<climits>
using namespace std;

class MaxHeap {
public:
    int arr[100];
    int size;

    MaxHeap() {
        size = 0;
    }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    // Insert normally (for testing)
    void insert(int key) {
        arr[size] = key;
        int i = size;
        size++;

        // Heapify-up
        while (i > 0 && arr[parent(i)] < arr[i]) {
            swap(arr[i], arr[parent(i)]);
            i = parent(i);
        }
    }

    // -------------------------------------------
    //       HEAP-INCREASE-KEY(A, i, key)
    // -------------------------------------------
    void heapIncreaseKey(int i, int newKey) {
        if (newKey < arr[i]) {
            cout << "Error: new key is smaller than current key\n";
            return;
        }

        arr[i] = newKey;

        // Bubble up (heapify-up)
        while (i > 0 && arr[parent(i)] < arr[i]) {
            swap(arr[i], arr[parent(i)]);
            i = parent(i);
        }
    }
    void maxHeapInsert(int key) {
        if (size == 100) {
            cout << "Heap full!\n";
            return;
        }

        size = size + 1;                // Step 1
        arr[size - 1] = INT_MIN;        // Step 2: put -∞ (very small number)

        heapIncreaseKey(size - 1, key); // Step 3
    }

    void printHeap() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    MaxHeap h;

    h.insert(10);
    h.insert(20);
    h.insert(5);
    h.insert(6);
    h.insert(1);

    cout << "Original Max Heap: ";
    h.printHeap();

    // Increase key at index 3 (value 6 → 50)
    h.heapIncreaseKey(3, 50);

    cout << "After HEAP-INCREASE-KEY at index 3: ";
    h.printHeap();

    return 0;
}
