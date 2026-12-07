#include <iostream>
using namespace std;

int num(char c){
    if(c == 'I') return 1;
    if(c == 'V') return 5;
    if(c == 'X') return 10;
    if(c == 'L') return 50;
    if(c == 'C') return 100;
    if(c == 'D') return 500;
    if(c == 'M') return 1000;
    return 0;
}

long long int convertIntoInt(string r){
  int i = 0;
  long long int ans = 0;
  while(i < r.size()-1){
    if(num(r[i]) < num(r[i+1])){
      ans -= num(r[i]);
    }else{
        ans += num(r[i]);
    }
    i++;
  }

  ans += num(r[r.size()-1]);
  return ans;
}

int main(){
    string roman = "XLIII";
    cout << convertIntoInt(roman)<< endl;
    return 0;

}