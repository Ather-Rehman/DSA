#include <iostream>
#include <vector>
using namespace std;
//mY APPROACH WITH TIME COMPLEXITY 0(n^2) AMD SPACE COMPLEXITY 0(1)
void findLargesPrefixSuffix(string s){
    int n = s.size();
    int st = 0, end = s.size()-1, preEnd, SuffixStart, length = 0;

    for(int i = 0; i<n-1; i++){
        // preEnd = i, SuffixStart = n-1-i;
        int varyp = 0, varys = n-1-i, same = 0;
        while(varyp <= i && varys < n){
            if(s[varyp] == s[varys]){
                same++;
            }
            varyp++, varys++;
        }
        if(same == i+1){
            length = i+1;
        }
    }
    cout << "maxLength " << length << endl; 
}

//KDS ALGORITHN WITH TIME COMPLEXITY 0(N) AND SPACE COMPLEXITY 0(N)
void LongestPrefixSuffix(string s){
    int n = s.size();
    vector<int> lps(n, 0);
    int first = 0, second = 1, count = 0;
    while(second < n){
        if(s[first] == s[second]){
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
    cout << "maxLength " << lps[n-1] << endl; 
    
}

int main(){
    string s = "ABCABDABCABCABD";
    // string s = "AAAAAD";
    findLargesPrefixSuffix(s);
    LongestPrefixSuffix(s);
    return 0;
}