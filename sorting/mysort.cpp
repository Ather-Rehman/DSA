#include <iostream>
using namespace std;

void sort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[i]){
                swap(arr[j], arr[i]);
            }
        }
    }
    
};
void print(int arr[], int n){
  for(int i =0; i< n; i++){
    cout << arr[i] << " ";
  }
}

int main(){
    int arr[] = {3,2,5,1,7,9,2};
    int n = sizeof(arr)/4;
    sort(arr, n);
    print(arr, n);
    return 0;
}