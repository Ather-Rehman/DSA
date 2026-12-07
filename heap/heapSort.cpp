#include <iostream>
using namespace std;

void Heapify(int arr[], int index, int n){
    while(index <= (n/2)-1){
        int left = 2*index + 1;
        int right = 2*index + 2;
        int largest = index;
        if(left<n && arr[left] > arr[largest]){
            largest = left;
        }
        if(right<n && arr[right] > arr[largest]){
            largest = right;
        }

        if(largest != index){
            swap(arr[largest], arr[index]);
            index = largest;
        }else{
            break;
        }
    }
}

void buildHeap(int arr[], int n){
    for(int i = (n/2)-1; i>=0; i--){
        Heapify(arr, i, n);
    }
}  

void HeapSort(int arr[], int n){
    buildHeap(arr, n);
    for(int i= n-1; i>0; i--){
        swap(arr[0], arr[i]);
        Heapify(arr, 0, i);
    }
}

int main(){
    int arr[] = {7,2,8,1,0,3,2,4,9,7,5,4,90,07,76};
    int n = sizeof(arr)/4;
    HeapSort(arr, n);

    //print array
    for(int i =0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}