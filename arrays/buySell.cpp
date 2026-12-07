#include <iostream>
using namespace std;
int buySell(int arr[], int n){
  int sd = -1, bd= -1, maxP = 0;
  for(int i=0; i<n; i++){
    for(int j = i; j<n ; j++){
        int p = arr[j] - arr[i];
        if(p > maxP){
            maxP = p;
            sd = j+1;
            bd = i+1;
        }
    }
  }
//   return maxP, sd, bd;
cout << "bd = "<< bd<< endl;
cout << "sd = "<< sd<< endl;
cout << "maxP = "<< maxP<< endl;
return 0;

}
//Another method with low time complexity
int BUYSELL(int arr[], int n){
   int bestBuy = arr[0];
   int maxP = 0;
   for(int i=1; i<n; i++){
        int curP = arr[i] - bestBuy;
        maxP = max(maxP, curP);
        bestBuy = min(bestBuy , arr[i]);
    }
   return maxP;
}

int main (){
    int arr[] = {64, 43, 21, 9, 70, 4,2};
    int n = sizeof(arr)/4;
     buySell(arr, n);
     cout << "using Another method, Maximum profit = " << BUYSELL(arr, n) << endl;
}