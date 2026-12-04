#include <iostream>
using namespace std;

void swap(int& p, int& q){
int temp = p;
p = q;
q = temp;
}

int main(){
int a = 90;
int b = 10;

swap(a, b);

cout<<"The value of a is: "<<a<<endl;
cout<<"The value of b is: "<<b<<endl;
}