#include <iostream>
using namespace std;

struct Node {
    int data;
    int priority;
    Node* next;
};

Node* head = nullptr;

void enqueue() {
    int x, p;
    cout << "Enter data: ";
    cin >> x;
    cout << "Enter priority (higher number = higher priority): ";
    cin >> p;

    Node* newNode = new Node();
    newNode->data = x;
    newNode->priority = p;
    newNode->next = nullptr;

    // Insert before head if list is empty or new node has higher priority
    if (head == nullptr || p > head->priority) {
        newNode->next = head;
        head = newNode;
    } else {
        Node* curr = head;
        while (curr->next != nullptr && curr->next->priority >= p) {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
    }

    cout << "Enqueued " << x << " with priority " << p << "\n";
}
void dequeue() {
    if (head == nullptr) {
        cout << "Priority queue underflow (empty)\n";
        return;
    }

    Node* temp = head;
    cout << "Dequeued highest priority item: " << temp->data
         << " (priority " << temp->priority << ")\n";
    head = head->next;
    delete temp;
}

void display() {
    if (head == nullptr) {
        cout << "Priority queue is empty\n";
        return;
    }

    cout << "Priority queue (highest priority first): ";
    Node* curr = head;
    while (curr != nullptr) {
        cout << "[" << curr->data << ", p=" << curr->priority << "] ";
        curr = curr->next;
    }
    cout << "\n";
}

int main() {
    int choice = 0;

    while (choice != 4) {
        cout << "\n--- b) Priority Queue ---\n";
        cout << "1. Enqueue\n2. Dequeue (Highest Priority)\n3. Display\n4. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            enqueue();
        } else if (choice == 2) {
            dequeue();
        } else if (choice == 3) {
            display();
        } else if (choice == 4) {
            cout << "Exiting...\n";
        } else {
            cout << "Invalid choice\n";
        }
    }

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}