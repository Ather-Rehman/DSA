#include <iostream>
#include <vector>
using namespace std;

void transpose(vector<vector<int>>& arr, int n){
    for(int i = 0; i<n; i++){
        for(int j = i+1; j<n; j++){
            swap(arr[i][j], arr[j][i]);
        }
    }
}

void print(vector<vector<int>>& arr, int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
           cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    int n;
    cout << "Enter no. of rows" << endl;
    cin >> n;
    vector<vector<int> > arr(n, vector<int>(n));
    cout << "enter the elements of 2d array" << endl;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
           cin >> arr[i][j];
        }
    }
    cout << "---- 2D array before transpose ---- " << endl;
    print(arr, n);

    transpose(arr, n);
     
    cout << "---- 2D array after transpose ---- " << endl;
    print(arr, n);

}