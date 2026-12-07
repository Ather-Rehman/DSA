#include <iostream>
#include <vector>
using namespace std;

void  findLargestSubstring(string s){
    int maxLength = 0, currLength = 1, first = 0, second = 1;
    while(first < second && second < s.size()){
        cout << "first " << first << " second " << second << endl;
        for(int i = first; i<second; i++){ 
            cout << "s[i] " << s[i] << "s[second] " << s[second] << endl;
            if(s[i] == s[second]){
                cout << "s " << s[i] << endl;
                first = i+1;
                currLength = second - first;
                break;
            }
        }
        second++, currLength++;
        maxLength = max(maxLength, currLength);
    }
    cout << "max length " << maxLength << endl;
}

void  findLargestSubstring2(string s){
    int maxLength = 0, first = 0, second = 1;
    vector<bool> characters(256, 0);
    characters[s[first]] = 1;
    while(first < second && second < s.size()){
        cout << "first " << first << " second " << second << endl;
        while(characters[s[second]]){
            cout<< "hello " << second << endl;
            characters[s[first]] = 0;  
            first++;
        }
        characters[s[second]] = 1;
        second++;
        maxLength = max(maxLength, second-first);
    }
    cout << "max length " << maxLength << endl;
}

int main(){
    string s = "qpontoifsdczxe";
    findLargestSubstring(s);
    return 0;
}