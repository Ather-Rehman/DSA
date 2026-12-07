#include <iostream>
#include <vector>
using namespace std;
int searchInRotatedarray(vector<int> arr, int tar){
    int n = arr.size();
    int st = 0, end = n - 1;
   
  while(end >= st){
       int mid = st + (end - st)/2;
       if(arr[mid] == tar){
        return mid;
       }
    if(arr[mid] < arr[st]){
        if(tar <= arr[end] && tar > arr[mid]){
            st = mid + 1;

        }else{
            end = mid - 1;
        }
    }else {
        if(tar < arr[mid] && tar >= arr[st]){
            end = mid - 1;
        }else{
            st = mid + 1;
        } 
    }
  }
   return -1;
}

int main (){
    vector<int> arr = {4,5,6,7,8,9,1,2,3};
    vector<int> arr2 = {6,7,8,9,1,2,3,4,5};
    int target = 2;
    int tar2 = 2;
    cout << searchInRotatedarray(arr , target) << endl;
     cout << searchInRotatedarray(arr2 , tar2)<< endl;
}
