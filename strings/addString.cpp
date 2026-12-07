#include <iostream>
using namespace std;

string add(string num1 , string num2){
  int carry = 0;
  string ans = "";
  int sum;
  int index1 = num1.size()-1, index2 = num2.size()-1;
  while(index1 >= 0 || index2 >= 0){
    if(num1.size() >= num2.size()){
        if(index2 >= 0){
          sum = (num1[index1] - '0') + (num2[index2] - '0') + carry;
          carry = sum/10;
          ans = char(sum % 10 + '0') + ans;
          index1--, index2--;
        }else{
          sum = (num1[index1] - '0') + carry;
          carry = sum/10;
          ans = char(sum % 10 + '0')+ ans;
          index1--;
        }
    }else{
        if(index1 >= 0){
          sum = (num1[index1] - '0') + (num2[index2] - '0') + carry;
          carry = sum/10;
          ans = char(sum % 10 + '0') + ans;
          index1--, index2--;
        }else{
          sum = (num2[index2]-'0') + carry;
          carry = sum/10;
          ans = char(sum % 10 + '0') + ans;
          index2--;
        }
    }
  }
  if(carry) ans = char(carry + '0') + ans;

  return ans;

}

string add1(string num1 , string num2){
  int carry = 0;
  string ans = "";
  int sum;
  int index1 = num1.size()-1, index2 = num2.size()-1;
    while( index2 >= 0){
        sum = (num1[index1] - '0') + (num2[index2] - '0') + carry;
        carry = sum/10;
        ans = char(sum % 10 + '0') + ans;
        index1--, index2--;
   }
    while(index1 >= 0){    
        sum = (num1[index1] - '0') + carry;
        carry = sum/10;
        ans = char(sum % 10 + '0')+ ans;
        index1--;
   }
  if(carry) ans = char(carry + '0') + ans;

  return ans;

}

string addStrings(string num1, string num2){
    if(num1.size() >= num2.size()){
        return add1(num1, num2);
    }else{
        return add1(num2, num1);
    }
}

int main(){
    string num1 = "8893345627", num2 = "65432345";

    cout << add(num1, num2) << endl;
    cout << addStrings(num1, num2) << endl;
    return 0;

}