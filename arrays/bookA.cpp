#include <iostream>
#include <vector>
using namespace std;
bool isValid(vector<int> &arr, int m, int n, int mid);
int bookAllocation(vector<int> &arr, int n, int m);

int main(){
   vector<int> arr = {6,9,5,5,8,7,5};
   int n = arr.size();
   cout << bookAllocation(arr, n, 4) << endl;
   return 0;
}

bool isValid(vector<int> &arr, int m, int n, int mid){
    int pages = 0;
    int stu=1;
    for(int i= 0; i<n; i++){
      if(arr[i] > mid) return false;
      pages += arr[i];
      if(pages > mid){
         stu++;
         pages = arr[i];
       }
    }
    return (stu <= m)? true : false;
}

int bookAllocation(vector<int> &arr, int n, int m){
    if(m > n) return -1;
    int ans = -1;
    int sum = 0;
    for(int i= 0; i<n; i++){
        sum += arr[i];
    }
    int st = 0, end = sum;
    while(st <= end){
        int mid = st + (end - st)/2;
        if(isValid(arr, m, n, mid)){
           ans = mid;
           end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
  return ans;
}