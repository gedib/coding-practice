#include <iostream>
using namespace std;

int main(){
    int num[] = {21,4,65,7,32,1,5,7,97,4,34,2,340};
    int mini = num[0];
    int size = sizeof(num)/sizeof(num[0]);

    for (int i = 1; i < size; ++i)
    {
        if (num[i] < mini){
            mini = num[i];
        }
    }
    cout << "The minimum number is: " << mini <<endl;
    return 0;
 }
