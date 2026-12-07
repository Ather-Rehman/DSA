#include <iostream>
using namespace std;

void reverse(string &s, int st, int end){
    if(st >= end) return;

    swap(s[st], s[end]);
    return reverse(s, st+1, end-1);
}

void upperCase(string &s, int n){
    if(n == -1) return;

    char c = s[n]-'a' + 'A';
    if(c <= 'Z' && c>= 'A'){
        s[n] = c;
    }
    return upperCase(s,n-1);
}

int main(){
    string s = "SulkAk";
    reverse(s, 0, s.size()-1);
    upperCase(s, s.size()-1);
    cout << s << endl;
    return 0;
}