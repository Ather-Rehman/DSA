#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//0(n^2)
void makePalindrome(string &s){
    int first = 0, second = s.size()-1, count = 0;
    while(first < second){
        if(s[first] != s[second]){
            if(first == 0){
                second--;
            }else{
                first = 0;
            }
            count = 0;  
        }else{
            first++, second--;
            count+=2;
        }
    }
      cout << count << endl;
    string add = "";
     for (int i = s.size(); i > count; i--) {
       add.push_back(s[i]);
     }
     if(count != 0){
         add.push_back(s[count]);
     }
    s.insert(0, add);
}
//0(n)
int makePalindrome2(string s){
    string rev = s;
    int size = s.size();
    reverse(rev.begin(), rev.end());
    s += '$';
    s += rev;
    vector<int> lps(s.size(), 0);
    int first = 0, second = 1;
    while(second < s.size()){
        if(s[second] == s[first]){
            lps[second] = first+1;
            second++, first++;
        }else{
            if(first == 0){
                lps[second] = 0;
                second++;
            }else{
                first = lps[second -1];
            }
        }
    }
    // string add = "";
    // for (int i = s.size(); i > ; i--) {
    // add.push_back(s[i]);
    // }
    return (size - lps[s.size() - 1]); 
}

int main(){
    string s = "abc";
    makePalindrome(s);
    cout << s << endl;
    return 0;
}