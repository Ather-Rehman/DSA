#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n);
void print(int arr[], int n);

int main(){
    int arr[] = {1,2,4,3,6};
    int n = sizeof(arr)/4;
    bubbleSort(arr, n);
    print(arr, n);
    return 0;
}

void bubbleSort(int arr[], int n){
    for(int i=1; i < n; i++){
        bool isSwap = false;
       for(int j = 0; j < n-i; j++){
          int k = j+1;
          if(arr[j] > arr[k]){
              swap(arr[j], arr[k]);
              isSwap = true;
           }
        } 
       cout << i << endl; 
       if(!isSwap) return;
    }
}

void print(int arr[], int n){
    for(int i = 0; i<n; i++){
     cout << arr[i] << " " ;
    }
}