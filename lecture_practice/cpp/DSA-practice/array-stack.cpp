#include <iostream>
using namespace std;

int arr[5];
int top = -1;
void push() {
    int x;
    cout << "Enter the element to push: ";
    cin >> x;

    if (top == 4) {
        cout << "Stack Overflow" << endl;
        return;
    } else {
        top++;
        arr[top] = x;
        cout << "Element pushed: " << x << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow" << endl;
        return;
    } else {
        int item = arr[top];
        cout << "Element popped: " << item << endl;
        top--;
    }
}
int main(){
    int choice = 0;
    while (choice != 3) {
        cout << "1. Push\n2. Pop\n3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            push();
        } else if (choice == 2) {
            pop();
        } else if (choice == 3) {
            cout << "Exiting..." << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}