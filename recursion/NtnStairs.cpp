#include <iostream>
using namespace std;


int TotalWays(int n){
    if(n<=1) return 1;
    return TotalWays(n-1) + TotalWays(n-2);
}

int main(){
 cout << TotalWays(10);
 return 0;
}