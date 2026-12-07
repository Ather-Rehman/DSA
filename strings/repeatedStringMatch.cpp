#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void findLps(vector<int> &lps, string b){
    int first = 0, second = 1;
    while(second < b.size()){
        if(b[first] == b[second]){
            lps[second] = first+1;
            first++, second++;
        }else{
           if(first == 0){
             lps[second] = 0;
             second++;
           }else{
             first = lps[first-1];
           }
        }
    }
}

bool Match_string(string temp, string b){
    vector<int> lps(b.size(), 0);
    findLps(lps, b);
    int first = 0, second = 0;
    while(first < temp.size() && second < b.size()){
        if(temp[first] == b[second]){
            first++, second++;
        }else{
            if(second == 0){
                first++;
            }else{
                second = lps[second-1];
            }
        }
    }
    if(second == b.size()) return true;
    return false;
}

int repeatedStringMatch2(string a, string b){
    int count = 0;
    if(a == b) return 1;
    string temp = a;
    while(temp.size() < b.size()){
        temp += a;
        count++;
    }
    if(Match_string(temp, b)) return count;
    if(Match_string(temp+a, b)) return count+1;
    return -1;
}

//use this only when 'b' would be inside 'a' after repeating 'a';
int repeatedStringMatch(string a, string b){
    int count = 0;
    if(a == b) return 1;
    string add = a;
    while(a.size() < b.size()){
        a += add;
        count++;
    }
    int first = 0, second = 0;
        while(first < a.size() && second < b.size()){
            if(a[first] == b[second]){
                first++, second++;
            }else{
                first++;
            }
        }
        if(second < b.size()){
            a += add;
            count++;
        }
        return count;
    }
   


int main(){
    string a = "abc";
    string b = "cabcabcabcabcabcabd";
    
   cout << repeatedStringMatch2(a, b);
    
    return 0;
}