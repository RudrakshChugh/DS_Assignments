#include <iostream>
using namespace std;

class Queue {
private:
    int *arr;
    int front, rear, size;

public:
    // Constructor
    Queue(int s) {
        size = s;
        arr = new int[size];
        front = rear = -1;
    }

    // Enqueue operation
    void enqueue(int x) {
        if (rear == size - 1) {
            cout << "Queue Overflow\n";
            return;
        }

        if (front == -1) front = 0;

        arr[++rear] = x;
        cout << x << " enqueued\n";
    }

    // Dequeue operation
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << arr[front++] << " dequeued\n";

        // Reset when queue becomes empty
        if (front > rear) {
            front = rear = -1;
        }
    }

    // Peek front element
    int peek() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[front];
    }

    // Check empty
    bool isEmpty() {
        return (front == -1);
    }

    // Display queue
    void display() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Destructor
    ~Queue() {
        delete[] arr;
    }
};

int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.dequeue();
    q.display();

    cout << "Front element: " << q.peek() << endl;

    return 0;
}
