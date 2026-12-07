#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void perfectSum2(int arr[], int index, int target,int &n, int &count, vector<int> &temp){
  if(target == 0 && index == n ){
    count++;
    for(int el : temp){
        cout << el << " ";
    }
    cout << endl;
  }
  if(index == n || target < 0){
    return;
  }

  perfectSum2(arr, index+1, target, n,count, temp);
  temp.push_back(arr[index]);
  perfectSum2(arr, index+1, target-arr[index], n,count, temp);
  temp.pop_back();
}

int perfectSum(int arr[], int index, int target,int &n){
  if(target == 0 && index == n ){
    return 1;
  }
  if(index == n || target < 0){
    return 0;
  }

  return perfectSum(arr, index+1, target, n) + perfectSum(arr, index+1, target-arr[index], n);
}

bool find(int arr[], int index, int target, int n){
    if(target == 0) return 1;
    if(index == n || target < 0) return 0;

    return find(arr, index+1, target, n) || find(arr, index+1, target-arr[index], n);
}

int main(){
  int arr[] = {5,6,3, 1, 0};

//   string tempString;
  vector<int> temp;
  int sum = 0;
  int count = 0;
  int n = sizeof(arr)/4;
  perfectSum2(arr, 0, 12, n, count, temp);
  cout << count << endl;
  cout << perfectSum(arr, 0, 12, n) << endl;
  cout << find(arr, 0, 12, sizeof(arr)/4);
  return 0;
}