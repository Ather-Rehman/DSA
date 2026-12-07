#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int st, int mid, int end){
    vector<int> temp(end-st+1);
    int left = st, right = mid+1, index = 0;
    while(left <= mid && right <= end){
       if(arr[left] <= arr[right]){
        temp[index] = arr[left];
        left++;
       }else{
        temp[index] = arr[right];
        right++;
       } 
       index++;
    }

    while(left <= mid){
        temp[index] = arr[left];
        left++;
        index++;
    }

    while(right <= end){
        temp[index] = arr[right];
        right++;
        index++;
    }
    index = 0;

    while(index < temp.size()){
        arr[st] = temp[index];
        st++, index++;
    }
}

void mergeSort(int arr[], int st, int end){
    if(st == end) return;
    int mid = st + (end-st)/2;
    //divide left 
    mergeSort(arr, st, mid);
    //divide right
    mergeSort(arr, mid+1, end);
    //merge and sort
    merge(arr, st, mid, end);
}


int main(){
    int arr[] = {3, 2, 9, 6, 4, 1, 5,7};
    int size = sizeof(arr)/4;
    mergeSort(arr, 0, size-1);
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}