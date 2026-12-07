#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
void nextPermutation(vector<int> arr, int n);
int main(){
  vector<int> arr= {3,4,5,6,7,1,9,8};
  int n = arr.size();
  for(int i = 0; i <n; i++){
    cout << arr[i] << " " ;
  }
  cout << endl ;
  nextPermutation(arr, n);
  return 0;
}

 void nextPermutation(vector<int> arr, int n){
    int pivot = -1;
    //step 1(Find pivot)
    for(int i = n-2; i >= 0; i--){
        if(arr[i] < arr[i+1]){
            pivot = i;
            break;
        }
    }
    //edge condition
    if(pivot == -1){
        reverse(arr.begin(), arr.end());
        return;
    }

   //step 2(Next larger element)
    for(int i = n-1; i>pivot; i--){
        if(arr[i] > arr[pivot]){
            swap(arr[i], arr[pivot]);
            break;
        }
    }
  //step 3 : reverse (pivot + 1 to n-1);

  //reverse(arr.begin()+pivot+1, arr.end());

    int i = pivot + 1, j = n-1;
    while(i <= j){
       swap(arr[i], arr[j]);
       i++ ;
       j--;
    }

    for(int i = 0; i <n; i++){
      cout << arr[i] << " ";
    }  
}