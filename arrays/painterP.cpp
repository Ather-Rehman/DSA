#include <iostream>
#include <vector>
using namespace std;

bool isPossible(vector<int> &arr, int m, int n, int maxAllowedTime);
int minTimeToPaint(vector<int> &arr, int n, int m);

int main(){
 vector<int> arr = {40,30,10,20};
 int n = arr.size();
 cout << minTimeToPaint(arr, n, 2);
 return 0;
}

bool isPossible(vector<int> &arr, int m, int n, int maxAllowedTime){
    int time = 0;
    int painter = 1;
    for(int i= 0; i<n; i++){
      if(arr[i] > maxAllowedTime) return false;
      if(time + arr[i] > maxAllowedTime){
         painter++;
         time = arr[i];
       }else{
         time += arr[i];
       }
    }
    return (painter <= m)? true : false;
}

int minTimeToPaint(vector<int> &arr, int n, int m){
    if(m > n) return -1;
    int ans = -1;
    int sumofEl = 0, maxEl = arr[0];

    for(int i= 0; i<n; i++){
        sumofEl += arr[i];
        if(arr[i] > maxEl) maxEl = arr[i];
    }
    int st = maxEl, end = sumofEl;
    while(st <= end){
        int mid = st + (end - st)/2;
        if(isPossible(arr, m, n, mid)){
           ans = mid;
           end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
  return ans;
}