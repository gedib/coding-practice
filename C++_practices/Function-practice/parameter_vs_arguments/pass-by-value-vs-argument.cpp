# include <iostream>
using namespace std;

//Passing by value
void foo(int xnum){
    xnum = 0;
    cout <<"xnum = "<< xnum<<endl;
}

//Passing by Reference
void Foo(int& ynum){
    ynum = 0;
    cout <<"ynum = "<< ynum<<endl;
}

int main(){

    int x = 10;
    int y = 20;
    foo(x);
    Foo(y);
    cout <<"X = "<<x<<endl;
    cout <<"Y = "<<y<<endl;
    return 0;
}