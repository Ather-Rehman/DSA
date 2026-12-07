#include <iostream>
using namespace std;
int main(){
    int height[] = {4, 2, 0, 5, 2, 6, 2, 3};
    int n = sizeof(height)/4;
    int maxHeight = INT_MIN;
    int maxHeightIndex ;
    int totalWater = 0;
    for(int i = 0; i<n; i++){
        if(height[i] > maxHeight){
            maxHeight = height[i];
            maxHeightIndex = i;
        }
    }
    int maxLeft = INT_MIN;
    for(int i = 0; i<maxHeightIndex; i++){ 
        if(maxLeft > height[i]){
            totalWater += maxLeft-height[i];
        }else{
            maxLeft = height[i];
        }
    }
    int maxRight = INT_MIN;
    for(int i = n-1; i>maxHeightIndex; i--){ 
        
        if(maxRight > height[i]){
            totalWater += maxRight-height[i];
        }else{
            maxRight = height[i];
        }
    }
   cout << "Total water stored = " << totalWater << endl;
    return 0;
}