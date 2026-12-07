#include <iostream>
#include <vector>
using namespace std;

void transpose(vector<vector<int>>& arr, int n){
    for(int i = 0; i<n; i++){
        for(int j = i+1; j<n; j++){
            swap(arr[i][j], arr[j][i]);
        }
    }
};

void reverseRow(vector<vector<int>>& arr, int n){
    for(int i = 0; i<n; i++){
        int st = 0 , end = n-1;
        while(st < end){
            swap(arr[i][st++], arr[i][end--]);       
        }
        cout << endl;
    }
};

void reverseCol(vector<vector<int>>& arr, int n){
    for(int j = 0; j<n; j++){
        int st = 0 , end = n-1;
        while(st < end){
            swap(arr[st++][j], arr[end--][j]);       
        }
        cout << endl;
    }
};

void print(vector<vector<int>>& arr, int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
           cout << arr[i][j] << " ";
        }
        cout << endl;
    }
};

void Rotate90(vector<vector<int>>& arr, int n){
    transpose(arr, n);
    reverseRow(arr, n);
};

void RotateAnticlockwise90(vector<vector<int>>& arr, int n){
    reverseRow(arr, n);
    transpose(arr, n);
};

void Rotate180(vector<vector<int>>& arr, int n){
    reverseCol(arr, n);
    reverseRow(arr, n);
};

void RotateKtimes(vector<vector<int>>& arr, int n, int t){        
    if(t >= 0){
        if( t % 4 == 1){
            cout << "---- 2D array after Rotate " << t << " times ---- " << endl;
            Rotate90(arr, n);
        }else if(t % 4 == 2){
            cout << "---- 2D array after Rotate " << t << " times ---- " << endl;
            Rotate180(arr, n);
        }else if(t % 4 == 3){
            cout << "---- 2D array after Rotate " << t << " times ---- " << endl;
            RotateAnticlockwise90(arr, n);
        }else if(t % 4 == 0 ){
            cout << "---- 2D array after Rotate " << t << " times ---- " << endl;
        }else{
            cout << "wrong choice" << endl;
        }
    }else{
        cout << "Please enter valid number, it should be non negative" << endl;
    }
};

void RotateKtimes2(vector<vector<int>>& arr, int n, int t){
    if(t >= 0){
        t%=4;
        while(t){
            Rotate90(arr, n);
            t--;
        }
    }else{
        cout << "Please enter valid number, it should be non negative" << endl;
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
    cout << "---- 2D array before rotate ---- " << endl;
    print(arr, n);

    int t;
    cout << "Enter how much times to rotate the array, For exit enter -1 ..." << endl;
    cin >> t;

    // RotateKtimes(arr, n, t);
    RotateKtimes2(arr, n, t);
    print(arr, n);
    return 0;
}