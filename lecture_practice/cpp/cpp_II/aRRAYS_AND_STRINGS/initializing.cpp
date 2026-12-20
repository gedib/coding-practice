#include <iostream>
using namespace std;

int billy[] = {14,56,12,21,2,421,11};
int n, result = 0;
int main(){
    for (int i = 0; i < 7; i++){
        result += billy[i];
        cout << billy[i];
        if(i < 6){
            cout << " + ";
        }
    }
    cout << " = "<< result << endl;
    return 0;
}