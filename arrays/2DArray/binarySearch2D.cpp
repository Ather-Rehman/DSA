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

//Time complexity 0(log(n*m));
int binarySearch2(vector<vector<int> > matrix, int rows, int cols, int target){
   int st = 0 , end = (rows*cols) - 1, mid, row_index, col_index; 
   while(st <= end){
     mid = st + (end-st)/2;
     row_index = mid / cols;
     col_index = mid % cols;
     if(matrix[row_index][col_index] == target){
        cout << target << " is present in " << row_index+1 << "th row at " << col_index+1 << "th column" << endl;
        return 1;
    }else if(matrix[row_index][col_index] > target){
        end = mid-1;
    }else if(matrix[row_index][col_index] < target){
        st = mid+1;
    }
   }
   return -1; 
}

int main (){
  vector<vector<int> > matrix = {
                                 {2, 4, 6, 8, 9 },
                                 {10,12,14,16,17},
                                 {18,20,22,24,25},
                                 {26,28,30,32,34}
                                };
  int rows = matrix.size();
  int cols = matrix[0].size();

  int target;
  cout << "Enter target " << endl;
  cin >> target;

  cout << binarySearch2(matrix, rows, cols, target) << endl;
    
  return 0;
}