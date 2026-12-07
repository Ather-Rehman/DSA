#include <iostream>
using namespace std;
// int main(){
//     int arr[] = {2,3,5,1,9,70,8};
//     for(int i=0; i<3; i++){
//         swap(arr[i] , arr[6-i]);
//     }
//     for(int i=0; i<7; i++){
//         cout << arr[i] << endl;
//     }
//     return 0;
// }

//alternative method...

void reverse(int arr[], int size){
  int start = 0, end = size - 1;
   while(start < end){
    swap(arr[start], arr[end]);
    start++;
    end--;
  } 
}

int sum(int arr[], int size){
    int sum = 0;
    for(int i=0; i<size; i++){
     sum+=arr[i];
    }  
  return sum ;  
}

int mul(int arr[], int size){
  int product = 1;
  for(int i=0; i<size; i++){
   product*=arr[i];
  }  
return product;  
}

void swapMm(int arr[], int size){
 int max = INT_MIN , maxIdx;
 int min = INT_MAX , minIdx;
 
 for(int i=0; i<size; i++){
  if(arr[i] < min){
    min = arr[i];
    minIdx = i;
  }
  if(arr[i] > max){
    max = arr[i];
    maxIdx = i;
  }
 }  
 swap(arr[maxIdx], arr[minIdx]); 
}

int unique(int arr[], int size){
  int uniqueN ;
for(int i= 0; i<size; i++){
  
  for(int j = i+1; j< size; j++){
    if(arr[i] == arr[j]){
      break;
    }else{
      if(j == size-1){
       uniqueN = arr[i];
      }  
    }  
  }
}
return uniqueN;
}

int main(){
  int array[] = {1,2,8,4,3,8,3,2,1};
  int arr[] = {17,29,58,10,49,34,82,78,90};
  int size = 9;
  reverse(array , size);
  cout << "Reverse of array is {";
  for(int i=0; i<size; i++){
  cout << array[i] ;
  if(i<size-1){
  cout << ", " ; 
  }
  }
  cout<<"}" <<endl;
  cout <<"sum of elements of array is " << sum(array, size) << endl;
  cout <<"products of elements of array is " << mul(array, size) << endl;
  swapMm(arr , size);
  cout << "Array in which max & min had swapped is this {";
  for(int i=0; i<size; i++){
    cout << arr[i] ;
    if(i<size-1){
    cout << ", " ; 
    }
    }
  cout<<"}" <<endl;
  cout << unique(array, size);
  return 0;
}