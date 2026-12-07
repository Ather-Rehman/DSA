#include <iostream>
using namespace std;

// using Brute force Approach::
int subArrSum(int arr[], int n){
  int maxSum = INT_MIN;
  for(int st = 0; st < n; st++){
    int cs = 0;
    for(int end = st; end < n; end++){
      cs += arr[end];
      maxSum = max(cs , maxSum);
    }
  }
  return maxSum;
}

//using kadane's algorthm::
int kadSubArrSum(int arr[], int size){
    int currSum = 0, maxSum = INT_MIN;

  for(int i =0; i< size; i++){
    currSum += arr[i];
    maxSum = max(currSum, maxSum);
    if(currSum < 0){
      currSum = 0;
    }
  }
  return maxSum;
}

int main(){
   int arr[] = {-1, 2, -1, 8, -5, 6};
   int n = sizeof(arr)/sizeof(int);
   cout << "size of array is "<< n << endl;
   cout <<"Max. subarray sum using Brute Force Approach is "<< subArrSum(arr, n) << endl;
   cout << "Max. subarray sum using kadane's algorithm is "<<  kadSubArrSum(arr , n);
}