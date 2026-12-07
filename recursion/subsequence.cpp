#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void subSequenceArray(int arr[], int index, int n, vector<int> &temp, vector<vector<int> > &ans){
    if(index == n){
        ans.push_back(temp);
        return;
    }
    //No
    subSequenceArray(arr, index+1, n, temp, ans);

    //yes
    temp.push_back(arr[index]);
    subSequenceArray(arr, index+1, n, temp, ans);
    temp.pop_back();

}

void subSequenceString(string s, int index, int n, string &temp, vector<string> &ans){
    if(index == n){
        ans.push_back(temp);
        return;
    }
    //No
    subSequenceString(s, index+1, n, temp, ans);

    //yes
    temp.push_back(s[index]);
    subSequenceString(s, index+1, n, temp, ans);
    temp.pop_back();

}

int main(){
  string s = "abc";
  vector<string> stringsAns;
  string tempString;
  subSequenceString(s, 0, s.size(), tempString, stringsAns);
   
   for(int i=0 ; i<stringsAns.size(); i++){
    cout << stringsAns[i] << endl;
  }

  // int arr[] = {1, 2};
  // int n = sizeof(arr)/4;
  // vector<vector<int> > ans;
  // vector<int> temp;
  // subSequenceArray(arr, 0, n, temp, ans);

  // for(int i=0 ; i<ans.size(); i++){
  //   for(int j=0; j<ans[i].size(); j++){
  //       cout << ans[i][j] << " ";
  //   }
  //   cout << endl;
  // }
  
  return 0;
}