#include <iostream>
using namespace std;

int main(){
    int num[10] = {10,20,24,56,44,42,65,26,37,25};
    float sum = 0;
    float av;
    int size = sizeof(num) / sizeof(num[0]);
    for(int i = 0; i<size; i++){
        sum += num[i];
        cout << num[i];
        if (i < size - 1){
            cout << " + ";
        }
    }
    cout << " = " << sum << endl;
    av = sum / 10;
    cout << "The avarage of the numbers is: "<< av<< endl; 
}