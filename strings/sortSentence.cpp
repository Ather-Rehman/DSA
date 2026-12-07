#include <iostream>
#include <vector>
using namespace std;

void sortSentence(string &s){
    vector<string> words(10, "kuch");
    string temp;
    cout << s.size() << endl;
    int pos, countWord=0;
    for(int i = 0; i<s.size(); i++){
       if(s[i] == ' '){
         pos = temp[temp.size()-1]-'0';
         temp.pop_back();
         words[pos] = temp;
         temp.clear();
         countWord++;
       }else{
         temp += s[i];
       }
    }
    pos = temp[temp.size()-1]-'0';
    temp.pop_back();
    words[pos] = temp;
    temp.clear();
    countWord++;
    cout << countWord << endl;
    string ans;
    for(int i = 1; i<= countWord; i++){
        ans += words[i];
        ans += ' ';
    }
    s = ans;
}

int main(){
    string sentence = "the7 the1 dog9 fox4 quick2 jumps5 brown3 over6 lazy8";
    string sentence2 = "and3 I4 Me1 myself2";
    sortSentence(sentence2);
    cout << sentence2 << endl;
    return 0;    
}