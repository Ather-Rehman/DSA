#include <iostream>
using namespace std;

int minEL(int arr[], int n){
    if(n == 0){
        return arr[n];
    }
    return min(arr[n], minEL(arr, n-1));
}

int maxEL(int arr[], int n){
    if(n == 0){
        return arr[n];
    }
    return max(arr[n], maxEL(arr, n-1));
}

int main(){
int arr[] = {3,4,5,6,2,7,5};
cout << minEL(arr, sizeof(arr)/4-1) << endl;
cout << maxEL(arr, sizeof(arr)/4-1 ) << endl;
 return 0;
}