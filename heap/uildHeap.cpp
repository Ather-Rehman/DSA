#include <iostream>
#include <vector>
using namespace std;

void Heapify(vector<int> &arr, int index, int n){
    while(index < n-1){
        int left = 2*index + 1;
        int right = 2*index + 2;
        int largest = index;
        if(left<n && arr[left] > arr[largest]){
            largest = left;
        }
        if(right<n && arr[right] >= arr[largest]){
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

void printHeap(vector<int> arr){
    for(int el: arr){
        cout << el << " ";
    }
    cout << endl;
}

void buildHeap(vector<int> &arr, int n){
    for(int i = (n/2)-1; i>=0; i--){
        Heapify(arr, i, n);
    }
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      

int main(){
    vector<int> arr = {34, 51, 12, 89, 72, 14, 10};
    buildHeap(arr, arr.size());
    printHeap(arr);
    return 0;
}