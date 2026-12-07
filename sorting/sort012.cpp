#include <iostream>
using namespace std;
void sort012array(int arr[], int n);
void print(int arr[], int n);
void sortAnotherMethod(int arr[], int n);
int main(){
   int arr[] = {1,2,0,2,1,2,0,1,0,1,2,0,2,1,0,1,0,2};
   int n = sizeof(arr)/4;
//    sort012array(arr, n);
   print(arr, n);
   sortAnotherMethod(arr, n);
   return 0;
}

void sort012array(int arr[], int n){
  int low = 0, mid = 0, high = n - 1;
  while(mid <= high){
    if(arr[mid] == 0){
      swap(arr[low], arr[mid]) ;
      low++;
      mid++;
    }else if(arr[mid] == 1){
      mid++;
    }else if(arr[mid] == 2){
      swap(arr[high], arr[mid]);
      high--;
    }
  }
}

void print(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sortAnotherMethod(int arr[], int n){
   int i = 0;
   while(i < n-1){
        if(arr[i] > arr[i+1]){
          swap(arr[i] , arr[i+1]);
          i = 0;
        }else{
          i++;
        }
    }   
  cout << "sort array using another method : \n";
  print(arr, n); 
}