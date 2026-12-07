#include <iostream>
#include <vector>
using namespace std;
int binarySearch(vector<int> arr, int n, int tar){
  int st =0, end = n - 1;
  while(st <= end){
    int mid = st + (end - st)/2;
    if(arr[mid] < tar){
      st = mid +1;
    }else if(arr[mid] > tar){
      end = mid - 1;
    }else{
      return  mid;
    }
  }
  return -1;
}

//using recursion ;
int binarySearchR(vector<int> arr,int tar, int st, int end){
    int mid = st + (end - st)/2;
    if(end >= st){
       if(arr[mid] > tar){
          return binarySearchR(arr , tar, st , mid-1);
        }else if(arr[mid] < tar){
          return binarySearchR(arr , tar, mid + 1 , end);
        }else if(arr[mid] == tar){
          return mid;
        }
    }
  return -1; 
}

int main (){
  vector <int> arr1 = {2,4,6,8,10,12,14,16};
  int n1 = arr1.size(), st = 0, end1 = n1 - 1;

  vector<int> arr2 = {1,3,5,7,9,11,13,15};
  int n2 = arr2.size(), end2 = n2 - 1;

  int target1, target2 ;
  cin >> target1 >> target2 ;

  cout << binarySearch(arr1 ,n1, target1) << endl;
  cout << binarySearch(arr2 ,n2, target2) << endl; 
  cout << binarySearchR(arr1 , target1, st , end1) << endl;  
  return 0;
}