#include <iostream>
#include <vector>
using namespace std;

void findLps(vector<int> &lps, string needle){
    int n = needle.size();
    int first = 0, second = 1;
    while(second < n){
        if(needle[first] == needle[second]){
           lps[second] = first+1;
           first++, second++; 
        }else{
            if(first == 0){
                lps[second] = 0;
                second++;
            }else{
                first = lps[first-1];
            }
        };
    }
}

int findString2(string haystack, string needle){
    vector<int> lps(needle.size(), 0);
    findLps(lps, needle);   
    int second = 0, first = 0;
    while(first < haystack.size() && second < needle.size()){
      if(haystack[first] == needle[second]){
        first++, second++;
      }else{
        if(second == 0){
            first++;
        }else{
            second = lps[second-1];
        }
      }
    }
    if(second == needle.size()){
        return first-second;
    }
    return -1;
}

int findString(string s1, string s2){
    int st2 = 0, st1 = 0;
    while( st1 < s1.size()){
        if(s1[st1] == s2[st2]){
        int j =st1, count = 0;
        for(int i = 0; i< s2.size(); i++){
            if(s1[j] != s2[i]){
            break;
            }
            j++;
            count++;
        }
        if(count == s2.size()){
            return st1;
        }
        }
        st1++;
   }
   return -1;
}

int main(){
    string s1 = "abacdabad";
    string s2 = "abad";
    cout << findString2(s1, s2) << endl;
    return 0;
}