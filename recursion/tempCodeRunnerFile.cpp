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
  