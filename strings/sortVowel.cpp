#include <iostream>
#include <vector>
using namespace std;

void sortVowel(string &s){
    vector<int> lower(26,0), upper(26, 0);
    for(int i = 0; i<s.size(); i++){
        if(s[i] == 'a'|| s[i] == 'e'|| s[i] == 'i'|| s[i] == 'o'|| s[i] == 'u'){
            lower[s[i]- 'a']++;
            s[i] = '#';
        }
        if(s[i] == 'A'|| s[i] == 'E' || s[i] == 'I'|| s[i] == 'O'|| s[i] == 'U'){
            upper[s[i]- 'A']++;
            s[i] = '#';
        }
    }
    string sortedVowel = "";
    for(int i =0; i<26; i++){
        while(upper[i]){
            sortedVowel += (i + 'A');
            upper[i]--;
        }
    }
    for(int i =0; i<26; i++){
        while(lower[i]){
            sortedVowel += (i + 'a');
            lower[i]--;
        }
    }
    cout << "sorted " << sortedVowel << endl;
    int index = 0;
    for(int i = 0; i<s.size(); i++){
        // if(s[i] == 'a'|| s[i] == 'e'|| s[i] == 'i'|| s[i] == 'o'|| s[i] == 'u' || s[i] == 'A'|| s[i] == 'E' || s[i] == 'I'|| s[i] == 'O'|| s[i] == 'U'){
        //     s[i] = sortedVowel[index++];
        // }
        // if(string(sortedVowel).find(s[i]) != string::npos){
        //     s[i] = sortedVowel[index++];
        // }
        if(s[i] == '#'){
            s[i] = sortedVowel[index++];
        }
    }
}


int main(){
    string sentence = "leEtcOdepoInt";
    sortVowel(sentence);
    cout << sentence << endl;
    return 0;    
}