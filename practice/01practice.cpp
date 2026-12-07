#include <iostream> 
using namespace std;
int main(){
    int arr[] = {3,4,-5,18,-12,7,6,2};
    int n = sizeof(arr)/4;
    int maxSum = 0, currSum = 0;
    for(int i =0; i< n; i++){
       if(currSum < 0){
        currSum = 0;
       }
       currSum += arr[i];
       if(currSum > maxSum){
         maxSum = currSum;
       }
    }

    cout << "maxSum = " << maxSum << endl;
    return 0;
}