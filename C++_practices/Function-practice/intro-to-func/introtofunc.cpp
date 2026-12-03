#include <iostream>
using namespace std;


//function declaration
int square(int a);
int main(){

    //calling function
    int result = square(8);
    cout << "The square of the number: "<< result <<endl;  
}


//function definition
int square(int a){
    a *= a;
    return(a);
}

/*
   Advantages of using function
- Avoid repetition
- Easy debugging 
- Readable code
- Simpler testing
- Modular design
- Team-friendly
*/