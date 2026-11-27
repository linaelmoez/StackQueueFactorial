#include <iostream>
using namespace std;

class ArrayQueue {

private:
    int* arr;
    int size;
    int front;
    int rear;
    int count;

public:

    ArrayQueue(int s) {
        size = s;
        arr = new int[size];

        front = -1;
        rear = -1;
        count = 0;
    }

    bool IsEmpty() {
        return count == 0;
    }

    bool IsFull() {
        return count == size;
    }

    void Enqueue(int value) {

        if (IsFull()) {
            cout << "Queue is full" << endl;
            return;
        }

        if (IsEmpty()) {
            front = 0;
            rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }

        arr[rear] = value;
        count++;
    }

    int Dequeue() {

        if (IsEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }

        int data = arr[front];

        if (count == 1) {
            front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % size;
        }

        count--;

        return data;
    }

    // Display
    void Display() {

        if (IsEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }

        int i = front;

        for (int j = 0; j < count; j++) {
            cout << arr[i] << " ";
            i = (i + 1) % size;
        }

        cout << endl;
    }

    ~ArrayQueue() {
        delete[] arr;
    }
};

int main() {

    ArrayQueue q(5);

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Enqueue(40);
    q.Enqueue(50);

    q.Display();

    q.Dequeue();
    q.Dequeue();
    q.Dequeue();

    q.Display();

    q.Enqueue(60);
    q.Enqueue(70);
    q.Enqueue(80);

    q.Display();

    return 0;
}