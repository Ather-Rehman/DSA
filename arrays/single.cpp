#include <iostream>
#include <vector>
using namespace std;
//using my approach
int singleNonDuplicate(vector<int>& nums) {
  int st = 0, end = nums.size() - 1; 
  if(nums.size() == 1) return nums[0];
  while(st <= end){
    int mid = st + (end-st)/2;
    if(mid == 0 && nums[mid] != nums[mid+1]) return nums[0];
    if(mid == nums.size()-1 && nums[mid] != nums[mid-1]) return nums[mid];
    if(nums[mid] == nums[mid - 1]){
      if((mid - st)%2 != 0){
        st = mid +1;
      }else{
        end = mid - 2;
      }
    }else if(nums[mid] == nums[mid + 1]){
      if((mid - st)%2 == 0){
        st = mid + 2;
      }else{
        end = mid -1;
      }  
    }else{
      return nums[mid];
    }
  }
  return -1;
} 
    //other"s approach
int oSingleNonDuplicate(vector<int>& nums){
  int n = nums.size();
  if(n == 1) return nums[0];
  int st = 0 , end = n-1;
  while(st <= end){
    int mid = st + (end - st)/2;
    if(mid == 0 && nums[mid] != nums[mid+1]) return nums[0];
    if(mid == n-1 && nums[n-1] != nums[n-2]) return nums[n-1];
    if(nums[mid] != nums[mid -1] && nums[mid] != nums[mid +1]) return nums[mid];
    if(mid % 2 == 0){
      if(nums[mid] == nums[mid -1]){
        end = mid - 1;
      }else{
        st = mid +1;
      }
    }else{
      if(nums[mid] == nums[mid -1]){
        st = mid +1;
      }else{
        end = mid - 1; 
      } 
    }
  }  
  return -1; 
}
int main(){
  vector<int> nums = {2,2,3,3,4,4,6,7,7,8,8};
  cout << "# My approach \n" << singleNonDuplicate(nums) << endl;
  cout << "# Others approach \n" << oSingleNonDuplicate(nums) << endl;

  return 0;
}