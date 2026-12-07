#include <iostream>
using namespace std;

void selectionSort(int arr[], int n);
void print(int arr[], int n);

int main(){
    int arr[] = {3,2,5,1,7,9,2};
    int n = sizeof(arr)/4;
    selectionSort(arr,n);
    print(arr, n);
    return 0;
}

void selectionSort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        int smallIdx = i;
        for(int j = i; j<n; j++){
          if(arr[j] < arr[smallIdx]){
            smallIdx = j;
          }
        }

       swap(arr[i], arr[smallIdx]); 
    }
}

void print(int arr[], int n){
  for(int i =0; i< n; i++){
    cout << arr[i] << " ";
  }
}