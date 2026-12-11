#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;
};
Node* frontptr = nullptr;
Node* rearptr = nullptr;

void enqueue(){
    int x;
    cout << "Enter data to enqueue: ";
    cin >> x;
    
    Node* newnode = new Node();
    newnode->data = x;
    newnode->next = nullptr;
    newnode->prev = rearptr;

    if (rearptr == nullptr)
    {
        frontptr = newnode;
        rearptr = newnode;
    } else{
        rearptr->next = newnode;
        rearptr = newnode;
    }
    cout << "Enqueued: " << x << endl;
}
void dequeue(){
    if(frontptr == nullptr){
        cout << "Queue Underflow condition! "<< endl;
        return;
    }

    Node* temp = frontptr;
    int item = temp->data;
    frontptr = frontptr->next;

    if (frontptr != nullptr){
        frontptr->prev = nullptr;
    } else{
        rearptr = nullptr;
    }
    delete temp;
    cout << "Dequeued: " << item << endl;
}
void displayforward(){
    if (frontptr == nullptr){
        cout << "The queue is empty"<< endl;
    }
    cout << "Queue (front to rear): ";
    Node* curr = frontptr;
    while (curr != nullptr){
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}
void displaybackward(){
    if(rearptr == nullptr){
        cout << "The Queue is empty "<<endl;
    }
    cout << "Queue (rear to front): ";
    Node* curr = rearptr;
    while (curr != nullptr){
        cout << curr->data << " ";
        curr = curr->prev;
    }
    cout <<endl;
}
int main(){
    int choice = 0;
    while (choice != 5){
        cout <<" -----Doubly linked list queue----- "<<endl;
        cout <<"1. Enqueue\n2. Dequeue\n3. Display(front to rear)\n4. Display(rear to front)\n5. Exit"<<endl;
        cout <<"Choise: ";
        cin >>choice;
        
        if(choice == 1){
            enqueue();
        }else if (choice == 2){
            dequeue();
        }else if (choice == 3){
            displayforward();
        }else if (choice == 4){
            displaybackward();
        }else if (choice == 5){
            cout << "Exiting..."<<endl;
        }else{
            cout << "Invalid choice. Please try again."; 
        }        
    }
    
    while (frontptr != nullptr){
        Node* temp = frontptr;
        frontptr = frontptr->next;
        delete temp;
    }
    return 0;
}