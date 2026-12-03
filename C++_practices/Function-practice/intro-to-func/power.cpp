#include <iostream>
using namespace std;

//Declarating a function
int power(int base, unsigned int exponent);
int main(){

    //Calling a function
    cout << "The result of the power: "<< power(2,8)<<endl;

}
//Defining a function 
int power(int base, unsigned int exponent){
    int result = 1;

    for(int i = 0; i < exponent; i++){
        result *= base;
    };
    return result;
}

/*
Types of function
    - 1.Based on origin 
        - Library functions
        - User-defined functions
    - 2.Based on input and return type
        - No parameters, no return value
        - Parameteres, no return value
        - No parameter, return value
        - Parameter, return value
*/