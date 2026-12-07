#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> vec, int target){
  vector <int> ans;
  for(int st = 0; st < vec.size()-1; st++){
    for(int end = st+1; end < vec.size(); end++){
      if(vec[st] + vec[end] == target){
        ans.push_back(st);
        ans.push_back(end);     
      }
    }
  }
  return ans;
}

// find pair sum using moore's vooting algorithm

vector<int> pairSumMVA(vector<int> vec, int target){
  vector <int> ans;
  int i = 0;
  int j =  vec.size()-1;
  while(i<j){ 
    if(vec[i] + vec[j] > target){
      j--;
    }else if(vec[i] + vec[j] < target){
      i++;
    }else{
      ans.push_back(i);
      ans.push_back(j);
      return ans;  
    }
  }
  return ans;    
}

int main(){
  int target = 9;
  vector <int> vec = {2, 7, 11, 15};
  vector <int> ans = pairSumMVA(vec, target);
  cout << ans[0] << ", " << ans[1];
  return 0; 
}