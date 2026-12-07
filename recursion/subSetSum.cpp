#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void subSetSum(int arr[], int index, int n, int &sum, vector<int> &temp, vector<pair<int, vector<int>>> &ans){
   if(index == n){
    ans.emplace_back(sum, temp);
    return;
   }
   
   //Not included
   subSetSum(arr, index+1, n, sum,temp, ans);

   //included
   sum+=arr[index];
   temp.push_back(arr[index]);
   subSetSum(arr, index+1, n, sum,temp, ans);
   temp.pop_back();
   sum-=arr[index];
}

int main(){
  int arr[] = {3,4,5};
  vector<pair<int, vector<int>>> ans;
//   string tempString;
  vector<int> temp;
  int sum = 0;
  subSetSum(arr, 0, sizeof(arr)/4, sum,temp, ans);
   
  for(int i=0 ; i< ans.size(); i++){
    cout << "sum: " <<  ans[i].first << ", subset: { " ;
    for (int x : ans[i].second) {
        cout << x << " ";
    }
    cout << "}" << endl;
  }

  return 0;

}  