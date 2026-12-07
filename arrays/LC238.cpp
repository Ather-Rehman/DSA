#include <iostream>
#include <vector>
using namespace std;

vector<int> productExceptSelf(int nums[] , int n){
    vector<int> ans(n , 1);
    // vector<int> prefix(n , 1);
     
    
    for(int i =1; i<n ; i++){
        ans[i] = ans[i-1] * nums[i-1];
    }
    int suffix = 1;
    for(int i =n-2; i>=0 ; i--){
        suffix *= nums[i+1];
        ans[i] *= suffix;
    }
   return ans;
}

int main(){
    int nums[] = {1,2,3,4};
    int n = sizeof(nums)/4;
    vector<int> ans = productExceptSelf(nums, n);
    for(int i = 0; i<n; i++){
      cout << ans[i] << ' ';
    }
    return 0;
}