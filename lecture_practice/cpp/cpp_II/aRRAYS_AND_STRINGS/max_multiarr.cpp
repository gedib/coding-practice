#include <iostream>
using namespace std;

int main(){
    const int row = 3;
    const int col = 4;
    int season_temp[row][col] = {{26,34,22,17},{24,32,19,13},{28,38,25,20}};
    
    int max = season_temp[0][0];

    for (int i = 1; i < row; i++){
        for (int j = 1; j < col; j++){
            if (season_temp[i][j] > max){
                max = season_temp[i][j];
            }
        }
    }
    cout << "The highest one is: " <<max<<endl;
}