#include <iostream>
using namespace std;

bool isPalindrome(string s , int st, int end){
    if(st >= end){
        return 1;
    }
    
    if(s[st] != s[end]) return 0;
    return isPalindrome(s, st+1, end-1);
}



int main(){
 string s = "atha";
 cout << isPalindrome(s, 0, s.size()-1) << endl;

 return 0;
}