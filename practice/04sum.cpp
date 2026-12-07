#include <iostream>
using namespace std;
bool find3Numbers(int arr[], int size, int target){
    
   for(int i = 0; i<size-2; i++){
     int st = i+1, end = size-1;
     while(st < end){
        if(arr[i] + arr[st] + arr[end] < target){
         st++;
        }else if(arr[i] + arr[st] + arr[end] > target){
         end--;
        }else{
         cout << "Three Numbers = " << arr[i] << ", "<< arr[st] << ", "<< arr[end] << endl;
         return true;
        }
     }
   }
   return false;
}
int main(){
    int arr[] = {4,5,6,2,8,2,7,9};
    int n = sizeof(arr)/4;
    int targetSum = 19;
    if(find3Numbers(arr, n, targetSum)){
        cout << 1 << endl;
    }else{
        cout << 0 << endl;
    };
    return 0;
}