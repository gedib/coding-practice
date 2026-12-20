#include <iostream>
using namespace std;

int main(){
    const int max = 10;
    int num[max];
    int sum = 0;
    cout << "Enter 10 numbers please"<<endl;
    int size = sizeof(num)/ sizeof(num[0]);
    for (int i = 0; i < size;i++){
        cout << "Number " << i + 1 << ": ";
        cin >> num[i];
        sum += num[i];
    }
    cout << "The sum of the number is " << sum << endl;
    return 0;
}