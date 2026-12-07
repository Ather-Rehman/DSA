#include <iostream>
#include <queue>
using namespace std;

int heightOfHeap(int arr[], int n){
    // int n = sizeof(arr)/4;
    // hieght of heap = log(n)
    if(n == 1) return 1;
    int h = 0;
    while(n > 1){
        h++;
        n/=2;
    }
    return h; 
}

void Heapify(int arr[], int index, int n){
    while(index < n-1){
        int left = 2*index + 1;
        int right = 2*index + 2;
        int smallest = index;
        if(left<n && arr[left] < arr[smallest]){
            smallest = left;
        }
        if(right<n && arr[right] <= arr[smallest]){
            smallest = right;
        }

        if(smallest != index){
            swap(arr[smallest], arr[index]);
            index = smallest;
        }else{
            break;
        }
    }
}

void buildMinHeap(int arr[], int n){
    for(int i = (n/2)-1; i>=0; i--){
        Heapify(arr, i, n);
    }
}
void insert(int arr[], int x, int size){
    arr[size] = x;
    int child = size;
    int parent = (child-1)/2;
    while(parent >= 0 && arr[parent] > arr[child]){
        swap(arr[parent], arr[child]);
        child = parent;
        parent = (parent-1)/2;
    }
}

//Minimum cost of ropes means what would be the mimimium cost on attaching all ropes
int findMinCost(int arr[], int n){
   if(n == 1) return 0;
   int fs = arr[0];
   arr[0] = arr[n-1];
   Heapify(arr, 0, n-1);
   int ss = arr[0];
   arr[0] = arr[n-2];
   Heapify(arr, 0, n-2);
   insert(arr, ss+fs , n-2);
   return fs + ss + findMinCost(arr, n-1);
}
//Minimum cost of ropes using prority queue(same complexity(nlogn) but this method is simpler)
int findMinCostPQ(int arr[], int n){
    priority_queue<int, vector<int> ,greater<int>> q;
    for(int i=0; i<n; i++){
        q.push(arr[i]);
    }
    int result = 0;
    while(q.size() > 1){
        int fs = q.top();
        q.pop();
        int ss = q.top();
        q.pop();
        q.push(fs+ss);
        result = result + fs + ss;
    }
    return result;
}

//Maximum no. of chocolates you can eat in an given time
int maxChocolatesEat(int arr[], int n, int time){
    priority_queue<int> q;
    for(int i=0; i<n; i++){
        q.push(arr[i]);
    }
    int result = 0;
    while(time-- && !q.empty()){
        int top = q.top();
        q.pop();
        if(top/2) q.push(top/2);
        result = result + top;
    }
    return result;
}

//Last stone weight remaining
int lastStoneWeight(int arr[], int n){
    priority_queue<int> q;
    for(int i=0; i<n; i++){
        q.push(arr[i]);
    }
    while(q.size() > 1){
        int fL = q.top();
        q.pop();
        int sL = q.top();
        q.pop();
        if(fL-sL > 0) q.push(fL-sL);
    }
    if(!q.empty()) return q.top();
    return 0;
}

//Maximum profit on selling tickets
int maxProfit(int arr[], int n, int time){
    priority_queue<int> q;
    for(int i=0; i<n; i++){
        q.push(arr[i]);
    }
    int result = 0;
    while(time-- && !q.empty()){
        int top = q.top();
        q.pop();
        if(top-1) q.push(top-1);
        result = result + top;
    }
    return result;
}

int main(){
    int arr[] = {8, 2, 6, 5};
    int arr2[] = {6,4,2,3};
    int n = sizeof(arr)/4;
    int n2 = sizeof(arr2)/4;
    // buildMinHeap(arr, n);
    cout << "Min. Cost on attaching all ropes = " << findMinCostPQ(arr, n) << endl;
    cout << "Maximum no. of chocolates = " << maxChocolatesEat(arr2, n2, 5) << endl;
    cout << "Last stone weight remaining = " << lastStoneWeight(arr2, n2) << endl;
    cout << "Maximum profit on selling tickets = " << maxProfit(arr2, n2, 5) << endl;
    //try above using priroity queue by yourself
    cout << "Height = " << heightOfHeap(arr, n) << endl;
}