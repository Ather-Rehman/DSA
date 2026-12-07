#include <iostream>
#include <vector>
using namespace std;

int partition(int arr[], int st, int end){
  int pos = st;
  for(int i = st; i<= end; i++){
     if(arr[i] <= arr[end]){
        swap(arr[i] , arr[pos]);
        pos++;
     }
  }
  return pos-1;
}

void quickSort(int arr[], int st, int end){
    if(st >= end) return;
    int pivot = partition(arr, st, end);
     
    quickSort(arr, st, pivot-1);
    
    quickSort(arr, pivot+1, end);
}


int main(){
    int arr[] = {3, 2, 9, 6, 4, 1, 5,7};
    int size = sizeof(arr)/4;
    quickSort(arr, 0, size-1);
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}