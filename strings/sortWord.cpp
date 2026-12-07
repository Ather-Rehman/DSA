#include <iostream>
#include <vector>
using namespace std;

void sort(string &s){
    vector<int> alphaCount(26,0);
    for(int i = 0; i<s.size(); i++){
        alphaCount[s[i]-'a']++;
    }
    string ans;
    for(int i = 0; i<26; i++){
        while(alphaCount[i]){
            ans += (i + 'a');
            alphaCount[i]--;
        }
        // for(int j = 0 ; j< alphaCount[i] ; j++){
        //     ans += ('a' + i);
        // }
    }
    s = ans;
}

int main(){
    string sentence = "the quick brown fox jumps over the lazy dog";
    sort(sentence);

    cout << sentence << endl;
    return 0;    
}