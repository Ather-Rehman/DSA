#include <iostream>
using namespace std;
int main(){
    int array[]= {5, 32, 43, 97, 16};
    int arr[5];
     cout <<"{";
    for(int i= 0; i<5; i++){
        cout << array[i] << ", ";
    }
    
    for(int i=0; i<5; i++){
        int min = INT_MAX;
       int max = INT_MIN;
        for(int j=0; j<5; j++) {
            if(min > array[j]){
                min = array[j];  
            }
        }

        for(int j=0; j<5; j++) {
            if(max < array[j]){
                max = array[j]; 
            }
        }
        arr[i] = min;
        for(int k=0; k<5; k++){
            if(array[k]== min){
                array[k] = max;  
            }
        }
    }
    cout <<"}" << endl << "{";

   

    for(int i= 0; i<5; i++){
        cout << arr[i] << ", ";
    }
    cout <<"}" ;
}