#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void permutations(int arr[], vector<int> &temp, vector<bool> visited, vector <vector<int> > &ans ){
   if(temp.size() == visited.size()){
    ans.push_back(temp);
    // cout << "{ " ;
    // for(int el: temp){
    //     cout << el << " ";
    // }
    // cout << "}" << endl;
    return;
   }

   for(int i=0; i<visited.size(); i++){
    //  if (!(find(temp.begin(), temp.end(), arr[i]) != temp.end())) {
    //      temp.push_back(arr[i]);
    //      permutations(arr, index+1, n, temp, visited);
    //      temp.pop_back();
    //  }
        if(visited[i] == 0){
        temp.push_back(arr[i]);
        visited[i] = 1;
        permutations(arr, temp, visited, ans);
        visited[i] = 0;
        temp.pop_back();

        }
           
    }
}

void permutation2(vector<int> &arr, int index, vector<vector<int> > &ans ){
  if(index == arr.size()-1){
    // cout << "index" << endl;
    ans.push_back(arr);
    return;
  }

  for(int i=index; i<arr.size(); i++){
    // cout << "hello" << endl;
    swap(arr[index], arr[i]);
    permutation2(arr, index+1, ans);
    swap(arr[index], arr[i]);
  }
}

int main(){
    int arr[] = {2,3,1};
    int n = sizeof(arr)/4;
    vector<int> temp;
    vector<bool> visited(n, 0);
    vector<vector<int> > ans;
    // permutations(arr, temp, visited, ans);
    vector<int> nums = {2,3,4};
    permutation2(nums, 0, ans);
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
          cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}