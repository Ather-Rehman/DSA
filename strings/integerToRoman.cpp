#include <iostream>
#include <vector>
using namespace std;

string toRoman(int num){
    vector<pair<int, string>> roman = {
        {1000,"M"}, {900,"CM"}, {500,"D"}, {400,"CD"},
        {100,"C"}, {90,"XC"}, {50,"L"}, {40,"XL"},
        {10,"X"}, {9,"IX"}, {5,"V"}, {4,"IV"}, {1,"I"}
    };
    string result = "";
    for(auto it : roman){
        while(num >= it.first){
            result += it.second;
            num -= it.first;
        }
    }
    return result;
}

int main(){
    int num;
    cout << "enter number " << endl;
    cin >> num;
    if(num > 0 && num <= 3999){
        cout << toRoman(num) << endl;
    }else{
        cout << "Please enter number less than 3999 and greater than zero";
    }
    return 0;
}