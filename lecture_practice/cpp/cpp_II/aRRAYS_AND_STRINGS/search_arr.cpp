#include <iostream>
using namespace std;

int main(){
    int num[] = {23,4,64,7,2,12,43,65,86,32};
    int find, i;
    int size = sizeof(num)/sizeof(num[0]);

    cout << "Enter the number you want to find: ";
    cin >> find;
    for (i = 0; i < size && num[i] != find; ++i){
        continue;
    }
        if (i == size){
            cout << find << " is not in the list"<< endl;
        }else{
            cout << find << " is the " << i + 1 << "th element int he list"<<endl;  
        }
    return 0;
}