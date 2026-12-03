#include <iostream>
using namespace std;

void add();
void sub();

int main(){
    char ch;
    cout << "What do you want? A:Add, S:subtract\n";
    cin >>ch;
    switch (ch)
    {
    case 'A':
        add();
        break;
    case 'S':
        sub();
        break;
    }
}

void add(){
    int a,b,c;
    cout <<"Enter two numbers: ";
    cin >>a>>b;
    c = a + b;
    cout << "The the addition of "<<a<<" and "<<b<<": "<<c<<endl;
}
void sub(){
    int a,b,c;
    cout <<"Enter two numbers: ";
    cin >>a>>b;
    c = a - b;
    cout << "The the substraction of "<<a<<" and "<<b<<": "<<c<<endl;
}