#include <iostream>
using namespace std;

int targetSumWithRepeatition(int arr[], int index, int &n, int target){
   if(target == 0) return 1;
   if(target < 0 || index == n) return 0;

   long long int ans = targetSumWithRepeatition(arr, index+1, n, target);

   ans += targetSumWithRepeatition(arr, index, n, target-arr[index]);
   return ans;
}

int main(){
    int arr[] = {2,3,4};
    int n = sizeof(arr)/4;
    int target = 6;

    cout << targetSumWithRepeatition(arr, 0, n, target);
    return 0;
}