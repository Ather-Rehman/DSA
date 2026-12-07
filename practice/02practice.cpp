#include <iostream>
#include <math.h> 
using namespace std;
int main(){
    int arr[] = {9, 8, 7, 12, 3, 1, 5};
    int n = sizeof(arr)/4;
    int maxDiff = 0;
    int maxSuffix = arr[n-1];
    for(int i = n-2 ; i >= 0 ; i--){
       maxSuffix = max(maxSuffix, arr[i+1]);
      
       maxDiff = max(maxDiff, maxSuffix - arr[i]);
    }
    cout << "MaxDiffernce = " << maxDiff << endl;
    return 0;
}