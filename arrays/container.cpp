#include <iostream>
using namespace std;

int Maxcontainer(int arr[], int n){
    int maxA = 0;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
           int w = j-i;
           int height = min(arr[i] , arr[j]);
           int area = height * w;
           maxA = max(area, maxA);
        }
    }
    return maxA;
}
//Using most optimal method
int maxContainer(int arr[], int n){
    int maxA = 0;
    int start = 0, end = n-1;
    while(end > start){
        int w = end - start;
        int ht = min(arr[start] , arr[end]);
        int area = w * ht;
        maxA = max(maxA , area);
        arr[start]< arr[end] ? start ++ : end--;
    }
    return maxA;
} 

int main(){
    int arr[] = {1,8,6,2,5,4,3,7};
    int n = sizeof(arr)/4;
    cout << Maxcontainer(arr, n) << endl;
    cout << maxContainer(arr, n) << endl;
    return 0;
}