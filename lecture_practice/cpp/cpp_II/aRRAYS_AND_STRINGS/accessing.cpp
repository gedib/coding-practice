#include <iostream>

#include <iomanip>
using namespace std;

int main(){
    int arr[10];
    for (int i = 0; i < 10; i++){
        cout << "Enter natural number " << i + 1 << ": "; 
        cin >> arr[i];
    }
    cout << "Displaying: ";
    for (int i = 0; i < 10; i++){
        cout << setw(4) << arr[i];
    }
    cin.get();
    cout << endl;
}