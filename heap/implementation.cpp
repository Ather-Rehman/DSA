#include <iostream>
#include <vector>
using namespace std;

class MaxHeap{
    int *arr;
    int size;
    int Max_size;
    public:
    MaxHeap(int maxSize){
        this->arr = new int[maxSize];
        this->size = 0;
        this->Max_size = maxSize;
    }
    
    void insert(int x){
        if(size == Max_size){
            cout << "Heap overflow" << endl;
            return;
        }

        arr[size] = x;
        size++;
        int child = size-1;
        int parent = (child-1)/2;
        while(parent >= 0 && arr[parent] < arr[child]){
            int temp = arr[parent];
            arr[parent] = arr[child];
            arr[child] = temp;
            child = parent;
            parent = (parent-1)/2;
        }
        cout << x << " is inserted sucessfully" << endl;
    }
    
    void Heapify(int index){
        int left = 2*index + 1;
        int right = 2*index + 2;
        int maxElement = index;

        if(left < size && arr[left] > arr[maxElement]){
            maxElement = left;
        }
        if(right < size && arr[right] >= arr[maxElement]){
            maxElement = right;
        }
        if(index != maxElement){
            swap(arr[maxElement], arr[index]);
            Heapify(maxElement);
        }
    }

    void remove(){
        if(size == 0){
            cout << "Heap is underflow" << endl;
            return;
        }

        int popEl = arr[0];
        arr[0] = arr[size-1];
        size--;
        if(size==0){
            return;
        }
        Heapify(0);
        cout << popEl << " is removed" << endl;
    }


    void display(){
        for(int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    MaxHeap H(6);
    H.insert(21);
    H.insert(27);
    H.insert(2);

    H.display();

    H.insert(54);
    H.insert(12);
    H.insert(100);
    H.insert(74);
    // H.insert(74);
    // H.insert(74);

    H.display();

    H.remove();
    H.remove();
    H.remove();

    H.display();
    return 0;
}

