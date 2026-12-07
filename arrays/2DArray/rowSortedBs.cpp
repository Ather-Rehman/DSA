#include <iostream>
#include <vector>
using namespace std;
//Time complexity 0(nlog(m));
int binarySearch(vector<vector<int> > matrix, int rows, int cols, int target){
   for(int i = 0; i<rows; i++){
     if(matrix[i][0] <= target && target <= matrix[i][cols-1]){
        int st = 0, end = cols-1, mid;
        while(st <= end){
            mid = st + (end - st)/2;
            if(matrix[i][mid] == target){
                cout << target << " is present in " << i+1 << "th row at " << mid+1 << "th column" << endl;
                return 1;
            }else if(matrix[i][mid] > target){
                end = mid-1;
            }else if(matrix[i][mid] < target){
                st = mid+1;
            }
        }
     } 
   }
   return -1;
};

//Time Complexity 0(n+m);
int binarySearch2(vector<vector<int> > matrix, int rows, int cols, int target){
  int i = 0, j = cols-1;
  while(i < rows && j >= 0){
    if(matrix[i][j] == target){
        cout << target << " is present in " << i+1 << "th row at " << j+1 << "th column" << endl;
        return 1;
    }else if(matrix[i][j] > target){
        j--;
    }else{
        i++;
    }
  }
  return -1;
}

int main (){
  vector<vector<int> > matrix = {
                                 {2, 4, 6, 8, 10},
                                 {3, 5, 7, 9, 13},
                                 {11,13,19,22,25},
                                 {21,23,30,32,34}
                                };
  int rows = matrix.size();
  int cols = matrix[0].size();

  int target;
  cout << "Enter target " << endl;
  cin >> target;

  cout << binarySearch2(matrix, rows, cols, target) << endl;
    
  return 0;
}