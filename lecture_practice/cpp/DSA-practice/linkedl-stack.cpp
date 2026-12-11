#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = nullptr;
void push() {
    int x;
    cout << "Enter the element to push: ";
    cin >> x;

    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = top;
    top = newNode;
    cout << "Element pushed: " << x << endl;
}
void pop() {
    if (top == nullptr) {
        cout << "Stack Underflow" << endl;
        return;
    } else {
        Node* temp = top;
        int item = top->data;
        top = top->next;
        delete temp;
        cout << "Element popped: " << item << endl;
    }
}
void display() {
    if (top == nullptr) {
        cout << "Stack is empty" << endl;
        return;
    } else {
        Node* temp = top;
        cout << "Stack elements: ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}
int main() {    
    int choice = 0;
    while (choice != 4) {
        cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            push();
        } else if (choice == 2) {
            pop();
        } else if (choice == 3) {
            display();
        } else if (choice == 4) {
            cout << "Exiting..." << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    // Clean up the stack before exiting
    while (top != nullptr) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
    return 0;
}