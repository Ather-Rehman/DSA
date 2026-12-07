#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void permutation2(vector<int> &arr, int index, vector<vector<int> > &ans){
  if(index == arr.size()-1){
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

void countWays(vector<int> &arr, int index, vector<vector<int> > &ans, int sum, vector<int> &temp){
     if(sum == 0){
        permutation2(temp, 0, ans);
        // ans.push_back(temp);
        return;
    }
    if(sum < 0 || index == arr.size()){
        return;
    }

    countWays(arr, index+1, ans, sum, temp);

    temp.push_back(arr[index]);
    countWays(arr, index, ans, sum-arr[index], temp);
    temp.pop_back();

   
}

int countWays2(vector<int> &arr, int index, int sum){
    if(sum == 0) return 1;
    if(sum < 0 || index == arr.size()) return 0;
    // return countWays2(arr, index+1)
    int ans = 0;
    for(int i=index; i<arr.size(); i++){
    //    swap(arr[i], arr[index]);
       ans += countWays2(arr, index, sum-arr[i]);
       
    //    return count + ;
    }
    // ans+= countWays2(arr, index, sum-arr[index]);
    return ans;
}
int main(){
    vector<int> arr = {1,5,6,5};
    vector<vector<int> > ans;
    vector<int> temp;
    int count = 0;
    cout <<"No of ways to get targeted sum are " << countWays2(arr, 0, 7) << ", that are given below " << endl;
    countWays(arr, 0, ans, 7, temp);
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
          cout << ans[i][j] << " ";
        }
        cout << endl;
    }
   
    return 0;
}