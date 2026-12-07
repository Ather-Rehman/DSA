#include <iostream>
using namespace std;


int fib(int n){
    if(n<=1) return n;
    int ans = fib(n-1) + fib(n-2);
    return ans;
}

void fibSeries(int first, int second, int &n){
  if(n<=1) return;
  cout << first + second <<  " ";
  n--;
  fibSeries(second, first+second, n);
}
int main(){
 int n = 10;
 cout << n << "th number of fibonacci series = " << fib(n) << endl;
 cout << "And series upto " << n << "th term = " << 1 << " " ;
 fibSeries(0, 1, n);
 return 0;
}
