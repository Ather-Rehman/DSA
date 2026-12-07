#include <iostream>
#include <vector>
using namespace std;

void ways(int arr[][4],int n, int row, int col, string &path, vector<string> &paths, vector<vector<bool> >&visited){
    if(row == n-1 && col == n-1){
        paths.push_back(path);
        return;
    }
    if(row >= n || col >= n || row < 0 || col < 0) return;
    visited[row][col] = 1;
    //Go right
    if(col+1 < n && arr[row][col+1] == 1 && visited[row][col+1] == 0){
        path.push_back('R');
        ways(arr, n, row, col+1, path, paths, visited);
        path.pop_back();
    }

    //Go up
    if(row-1 >= 0 && arr[row-1][col] == 1 && visited[row-1][col] == 0){
        path.push_back('U');
        ways(arr, n, row-1, col, path, paths, visited);
        path.pop_back();
    }
    
    //Go down
    if(row+1 < n && arr[row+1][col] == 1 && visited[row+1][col] == 0){
        path.push_back('D');
        ways(arr, n, row+1, col, path, paths, visited);
        path.pop_back();
    }
    //Go left
    if(col-1 >= 0 && arr[row][col-1] == 1 && visited[row][col-1] == 0){
        path.push_back('L');
        ways(arr,n, row, col-1, path, paths, visited);
        path.pop_back();
    }
    visited[row][col] = 0;
}

//another method
bool valid(int i, int j, int n){
    return i>=0 && j >= 0 && i<n && j<n;
}
void ways2(int arr[][4],int n, int i, int j, string &path, vector<string> &paths, vector<vector<bool> >&visited, int row[], int col[], string &dir){
   if(i == n-1 && j == n-1){
     paths.push_back(path);
     return;
   }
   visited[i][j] = 1;
    for(int k = 0; k<4; k++){
     if(valid(i+row[k], j+col[k], n) && arr[i+row[k]][j+col[k]] == 1 && visited[i+row[k]][j+col[k]] == 0){
        path.push_back(dir[k]);
        ways2(arr, n, i+row[k], j+col[k], path, paths, visited, row, col, dir);
        path.pop_back();
    }
   } 
   visited[i][j] = 0;
}

int main(){
    int arr[4][4] = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 1, 1},
        {1, 1, 1, 1}
    };
    int n = 4;
    vector<vector<bool> >visited(n, vector<bool>(n, 0));
    string path;
    vector<string> paths;
    // ways(arr,n, 0, 0, path, paths, visited);

    int row[] = {-1,1,0,0};
    int col[] = {0,0,-1,1};
    string dir = "UDLR";
    ways2(arr,n, 0, 0, path, paths, visited, row, col, dir);
    for(int i = 0; i<paths.size(); i++){
        cout << paths[i] << endl;
    }
    return 0;
}