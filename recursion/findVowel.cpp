#include <iostream>
using namespace std;

int findVowel(string s, int n){
    if(n == -1) return 0;
     string v = "aeiouAEIOU";
    if(v.find(s[n]) != string::npos){
        return 1+findVowel(s, n-1);
    }else{
        return findVowel(s,n-1);
    }
}

int main(){
    string s = "atherrehmanlone";
    cout << findVowel(s, s.size()-1);
    return 0;
}