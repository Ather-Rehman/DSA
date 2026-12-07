#include <iostream>
#include <vector>
using namespace std;

bool checkIfPangram(string s){
    vector<bool> alpha(26, 0);
    if(s.size() < 26) return false;
    for(int i = 0; i<s.size(); i++){
      alpha[s[i] - 'a'] = 1;
    }
    
    for(int i = 0; i<26; i++){
        if(alpha[i] == 0){ 
           return false;
        }
    }
    return true;
}

int main(){
    string sentence = "the quick brown fox jumps over the lazy dog";
    if(checkIfPangram(sentence)){
        cout << "yea it is a pangram sentence" << endl;
    }else{
        cout << "No!" << endl;
    }
    return 0;    
}