#include <iostream>
#include <vector>
using namespace std;

void  findSmallestSubstring(string s){
    int minLength = s.size(), first = 0, second = 0, diff = 0;
    vector<int> charCount(256, 0);
    for(int i = 0; i<s.size(); i++){
      if(charCount[s[i]] == 0){
        diff++;
      }
      charCount[s[i]]++;
    }

    for(int i=0; i<256; i++){
        charCount[i] = 0;
    }

    while(second < s.size()){
        while(diff && second<s.size()){
            if(charCount[s[second]] == 0){
                diff--;
            }
            charCount[s[second]]++;
            second++;
        }
        minLength = min(minLength, second - first);
        while(diff != 1){
          minLength = min(minLength, second - first);
          charCount[s[first]]--;
          if(charCount[s[first]] == 0){
            diff++;
          }
          first++;
        }
    }
    cout << "min length string " << minLength << endl;
}

int main(){
    string s = "AABBBCBBAC";
    findSmallestSubstring(s);
    return 0;
}