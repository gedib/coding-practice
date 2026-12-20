#include <iostream>
#include <string.h>
#include <iomanip>
using namespace std;

int main(){
    char name[20];
    cout << "Enter your full name: ";
    cin>>setw(20)>>name;
    cout << "Fuck you " <<name <<endl;
    cout << "Your name length is " << strlen(name) << " Charecter long." << endl; 
}