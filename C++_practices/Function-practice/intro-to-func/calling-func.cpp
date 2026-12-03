#include <iostream>
using namespace std;

//Defining function with no return type and input
void greet(){
    cout << "Welcome to cpp programming language!!"<< endl;
}

//Defining function with integer return type and two integer inputs
int multiply(int a, int b){
    int c = a * b;
    return(c); 
}

int main(){
    //calling functions
    int result = multiply(65, 34);
    greet();
    cout<<"The multiplication of these to number: "<< result <<endl;
}