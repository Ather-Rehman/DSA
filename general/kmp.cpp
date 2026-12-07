#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Function to create LPS array
void computeLPS(string needle, vector<int>& lps)
{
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

// KMP searching function
int KMP(string haystack, string needle){
    vector<int> lps(needle.size(), 0);
    computeLPS(needle, lps);   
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

int main()
{
    string text;
    string pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    if (pattern.length() > text.length())
    {
        cout << "Pattern is longer than text." << endl;
        return 0;
    }

   cout<< KMP(text, pattern);

    return 0;
}