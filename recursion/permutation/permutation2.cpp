#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void permutation2(vector<int> &arr, int index, vector<vector<int> > &ans){
  if(index == arr.size()-1){
    // cout << "index" << endl;
    ans.push_back(arr);
    return;
  }
  vector<bool> isRepeat(21, 0);
  for(int i=index; i<arr.size(); i++){
    if(!isRepeat[arr[i] + 10]){
      isRepeat[arr[i]+10] = 1;
      swap(arr[index], arr[i]);
      permutation2(arr, index+1, ans);
      swap(arr[index], arr[i]);
    }
  }
}

int main(){
    int arr[] = {2,1,1};
    vector<bool> isRepeat(21, 0);
    vector<vector<int> > ans;
    vector<int> nums = {1,1,1,1,1,1,1,1,1};
    permutation2(nums, 0, ans);
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
          cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}