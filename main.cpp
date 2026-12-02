#include <iostream>
using namespace std;

class Queue {
public:
    int arr[10];
    int front, rear, size;

    Queue(int s) {
        front = 0;
        rear = -1;
        size = s;
    }

    void enqueue(int value) {
        if (rear == size - 1) {
            cout << "Queue Overflow!" << endl;
            return;
        }

        rear++;
        arr[rear] = value;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Empty!" << endl;
            return -1;
        }

        int value = arr[front];
        front++;
        return value;
    }

    bool isEmpty() {
        return front > rear;
    }
};

int main() {
    Queue q(5);

    for (int i = 1; i <= 4; i++) {
        q.enqueue(i * 10);
    }

    while (!q.isEmpty()) {
        cout << q.dequeue() << endl;
    }

    return 0;
}