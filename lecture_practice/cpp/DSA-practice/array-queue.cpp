#include <iostream>
using namespace std;

const int SIZE = 5;
int arr[SIZE];
int front = -1;
int rear = -1;

bool isFull() {
    return (rear + 1) % SIZE == front;
}
bool isEmpty() {
    return front == -1;
}
void enqueue() {
    if (isFull()) {
        cout << "Queue Overflow" << endl;
        return;
    }
    int x;
    cout << "Enter the element to enqueue: ";
    cin >> x;
    if (isEmpty()) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }
    arr[rear] = x;
    cout << "Element enqueued: " << x << endl;
}
void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow" << endl;
        return;
    }
    int item = arr[front];
    if (front == rear) {    
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    cout << "Element dequeued: " << item << endl;
}
void display() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue elements(front to rear): ";
    int i = front;
    while (true) {
        cout << arr[i] << " ";
        if (i == rear) {
            break;
        }
        i = (i + 1) % SIZE;
    }
    cout << endl;
}
int main() {
    int choice = 0;
    while (choice != 4) {
        cout << "1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            enqueue();
        } else if (choice == 2) {
            dequeue();
        } else if (choice == 3) {
            display();
        } else if (choice == 4) {
            cout << "Exiting..." << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}