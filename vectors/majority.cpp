#include <iostream>
#include <vector>
#include <algorithm>  //for sort
using namespace std;
//using brute Force;
int majorityBrute(vector<int> & vec , int n){
  for(int val : vec){
    int freq = 0;
    for(int el: vec){
        if(el == val){
            freq++;
        }
    }
    if(freq > n/2){
        return val;
    }
  }
  return -1;
}
//using optimise;
int majorityOptimise(vector<int> & vec , int n){
    //first sort an vector
    sort(vec.begin(), vec.end());

    int freq = 1 , ans = vec[0] ;
    for(int i = 1; i < n; i++){
        if(vec[i] == vec[i-1]){
            freq++;
        }else{
            freq = 1;
            ans = vec[i];
        }
       if(freq > n/2){
        return ans;
       } 
    }
    return -1;
}
// using moore's approach;
int majorityMoores (vector<int> & vec , int n){
    int freq = 0, ans = 0;
    for (int i = 0; i < vec.size(); i++){
        if(freq == 0){
            ans = vec[i];
        } 
        if (vec[i] == ans){
            freq++;
        }else{
            freq--;
        } 
    }
    int freqOfAns = 0;
    for(int val : vec){
        if(val == ans){
            freqOfAns++;
            } 
    }
    if(freqOfAns > n/2){
        return ans;  
    }else{
        return -1;
    }
   
}


int main(){
   vector<int> vec = {2,2, 4, 6, 3};
   int n = vec.size();
   cout <<"Majority element in vector using brute force method /--> " << majorityBrute(vec , n) << endl;
   cout <<"Majority element in vector using Optimise method /--> " << majorityOptimise(vec , n) << endl;
   cout <<"Majority element in vector using Moore's vooting algorithm /--> " <<majorityMoores(vec , n) << endl;
   return 0;
}