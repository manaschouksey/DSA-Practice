#include<iostream>
using namespace std;

void sprialMatrix(int martix [4] [4] , int n , int m){

    int srow = 0 , scol = 0;
    int erow = n-1 , ecol = m-1;

    while (srow <= erow && scol <= ecol){

        // top

        for (int i = scol; i <= ecol; i++){
            cout << martix [srow] [i] << " " ;
        }

        // right 

        for (int i = srow + 1; i <= erow; i++){
            cout << martix [i] [ecol] << " " ;

        }

        //bottom 
        for (int i = ecol - 1; i >= scol; i--){
            cout  << martix [erow] [i] << " ";
        }

        // left 

        for (int i = erow - 1; i >= srow + 1; i--){
            cout << martix [i] [scol] << " ";
        }

        srow++ , scol++ ;
        erow-- , ecol --;

    }
    cout << endl;
}


int main (){
    int martix [4] [4] = { {1, 2, 3, 4},
                        {5, 6, 7, 8},
                        {9, 10, 11, 12},
                        {13, 14, 15, 16}};

    sprialMatrix(martix , 4 , 4);

    return 0;
}