#include<iostream>
using namespace std;

void print(int arr[] , int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " " ;
    }
    cout << endl;
}

void insertionSort(int arr[], int n){
    for(int i = 1; i < n; i++){
       int  curr = arr[i];
       int prev = i-1;

       while(prev >= 0 && arr[prev] > curr){
        swap(arr[prev] , arr[prev+1]);
        prev--;
       }
       curr = arr[prev+1];
    }
    print (arr , n);
}


// void sortChar (char arr[] , int n){
//     for (int i = 1; i<n; i++){
//         char curr = arr[i];
//         int prev = i-1;
//         while(prev >= 0 && arr[prev] > curr){
//             swap(arr[prev], arr[prev+1]);
//             prev --;

//         }
//         curr = arr[prev+1];
//     }
//    print (arr , n);

// }





int main(){
    int arr[5] = {5, 4, 1, 3, 2};
    insertionSort(arr , 5);
    return 0;
}