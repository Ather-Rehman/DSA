#include <iostream>
using namespace std;

void insertionSort(int arr[], int n);
void print(int arr[], int n);

int main(){
    int arr[] = {3,2,5,1,7,9,2};
    int n = sizeof(arr)/4;
    insertionSort(arr , n);
    print(arr, n);
    return 0;
}

void insertionSort(int arr[], int n){
    for(int k = 1; k<n; k++){
        int currEl = arr[k];
        int prev = k-1;
        while(prev >= 0 && arr[prev] > currEl){
           arr[prev + 1] = arr[prev];
           prev--;
        }  
       arr[prev+1] = currEl;
    }
}

void print(int arr[], int n){
  for(int i =0; i< n; i++){
    cout << arr[i] << " ";
  }
}