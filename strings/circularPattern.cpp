#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void findLps(vector<int> &lps, string needle){
    int n = needle.size();
    int first = 0, second = 1;
    while(second < n){
        if(needle[first] == needle[second]){
           lps[second] = first+1;
           first++, second++; 
        }else{
            if(lps[first] == 0){
                lps[second] = 0;
                second++;
            }else{
                first = lps[first-1];
            }
        };
    }
}

int matchPattern(string s1, string s2){
    s1 += s1;
    int first = 0, second = 0;
    vector<int> lps(s2.size(), 0);
    findLps(lps, s2);

    while(second < s2.size() && first < s1.size()){
        if(s2[second] == s1[first]){
            first++, second++;
        }else{
            if(second == 0){
                first++;
            }else{
                second = lps[second-1];
            }   
        }
    }
    if(second == s2.size()){
        return (first-second);
    }
    return -1;
}

int main(){
    string s1 = "abcgertyuad";
    string s2 = "uadab";
    
   cout << matchPattern(s1, s2);
    
    return 0;
}