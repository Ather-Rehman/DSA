#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector<int> &arr, int C, int maxAllowedDist);
int getDistance(vector<int> &arr, int n, int C);

int main(){
    vector<int> arr = {1,3,8,5,9};
    int n = arr.size();
    int C;
    cout << "How many cows are : ";
    cin >> C ;
    cout <<"The Largest minimum distance between any two of cows = " <<getDistance(arr,n,C) << endl;
}

bool isPossible(vector<int> &arr, int C, int maxAllowedDist){
   sort(arr.begin(), arr.end());
   int cows = 1, lastStall = arr[0];
   for(int i =1; i<arr.size(); i++){
        if(arr[i] - lastStall >= maxAllowedDist){
           lastStall = arr[i];
           cows++;
        }
       if(cows == C) return true;
   }
   return false;
}

int getDistance(vector<int> &arr, int n, int C){
    if(C > n) return -1;
    int minel = INT_MAX, maxel = INT_MIN;
    int ans = -1;
    for(int i = 0; i<n; i++){
      minel = min(minel, arr[i]);
      maxel = max(maxel, arr[i]);
    }
    int st = 1, end = maxel - minel;
    while(st <= end){
       int mid = st + (end - st)/2;
       if(isPossible(arr, C, mid)){
           ans = mid;
           st = mid+1;
        }else{
            end = mid -1;
        } 
    }
  return ans; 
}