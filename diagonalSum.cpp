#include<iostream>
using namespace std;

void diagonalSum(int martix [4] [4], int n){
     
    int sum = 0;

for (int i = 0; i<n; i++){
    sum += martix[i][i];
    if (i != n-i-1){
        sum += martix [i] [n-i-1];
    }
}
    cout << "Diagonal Sum: " << sum << endl;
}

int main(){
    int martix [4] [4] = { {1, 2, 3, 4},
                        {5, 6, 7, 8},
                        {9, 10, 11, 12},
                        {13, 14, 15, 16}};

    diagonalSum(martix , 4);


    return 0;
}