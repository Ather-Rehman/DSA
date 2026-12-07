#include <iostream>
using namespace std;
// int tarIdx = -1;
// int target = 10;
// int main(){
// int array[] = {1,3,4,8,5,6};
// for(int i=0; i<6; i++){
//  if(array[i] == target){
//     tarIdx = i;
//     break;
//  }
// }

// cout <<"index of target element is " << tarIdx; 
// return 0;    
// }

//alternative solution 
int linearSearch(int arr[],int target, int size){
    for(int i=0; i<size ; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
 int array[] = {1,3,4,8,5,6};
 int target = 9;
 int size = 6;
 cout << linearSearch(array, target, size ) << endl;
}

