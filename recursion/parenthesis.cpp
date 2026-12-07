#include <iostream>
#include <vector>
using namespace std;

void generateParenthesis(int n, int L, int R, vector<string> &ans, string&& temp){
  if(L + R == 2*n){
    ans.push_back(temp);
    return;
  }

  //Add left
  if(L < n){
    temp.push_back('(');
    generateParenthesis(n, L+1, R, ans, move(temp));
    temp.pop_back();
  }

  if(L > R){
    temp.push_back(')');
    generateParenthesis(n, L, R+1, ans, move(temp));
    temp.pop_back();
  }
}

int main() {
    int n = 3;
    vector<string> ans;
    string temp;
    generateParenthesis(n, 0, 0, ans, "");
     for(int i=0 ; i<ans.size(); i++){
     cout << ans[i] << endl;
    }
    return 0;
}