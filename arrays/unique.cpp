#include <iostream>
using namespace std;

void unique(int arr[], int size){
    for(int i= 0; i<size; i++){
      
      for(int j = 0; j< size; j++){
          if( arr[i] == arr[j] && i != j){
                break;
          }else{
              if(j == size-1){
                   cout << arr[i] << " ";
              }  
          }  
      }
    }
  cout << endl;  
}

int intersectionOfArray(int arr1[], int arr2[], int size1, int size2){
  for(int i =0; i<size1; i++){
    for(int j = 0; j < size2; j++){
     if(arr1[i] == arr2[j]){
      bool alreadyprinted = false;
      for(int k=0; k<i; k++){
        if(arr1[i] == arr1[k]){
          alreadyprinted = true;
          break;
        }
      }
      if (!alreadyprinted) {
        cout << arr1[i] << " ";
    }
    break;
     }
    
    }
  }
  return 0;
}

int main(){
  int array[] = {2 , 4 , 9 , 4 , 7 ,5, 7  , 9 , 12, 67, 90 } ;
  int arr[] = {23 , 44, 43, 57, 72  , 9 , 18, 9, 90 } ;
  int size1 = 11;
  int size2 = 9;
  unique(array  , size1);
  intersectionOfArray(array ,arr , size1, size2);
  return 0;
}

