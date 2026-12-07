#include <iostream>
using namespace std;
double power(double x, long int n){
    double ans = 1;
    if(n<0){
        n = -n;
        x = 1/x;
    }
    while(n >0){
        if(n %2 == 1){
            ans *= x; // Binary number of x is reason 
        }
        n/=2;
        x*=x;
    }
    return ans;

}
int main(){
  cout << power(6, 3) <<endl;
  cout << power(3 ,4) <<endl;
  cout << power(5 ,-3) <<endl;
  cout << power(1 ,3) <<endl;
 return 0;
}