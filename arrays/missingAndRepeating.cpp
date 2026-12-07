#include <iostream>
#include <vector>
using namespace std;
void print(vector<int> num,int n){
  for(int i = 0; i<n; i++){
      cout << num[i] << " ";
  }
  cout << endl;
}
void findMissingAndRepeatingEl(vector<int> num,int n){
  int missingEl, repeatingEl;
  for(int i =0; i<n; i++){
    num[i]--;
  }
  for(int i =0; i<n; i++){
    num[num[i]%n] += n;
  }
  print(num, n);
  for(int i =0; i<n; i++){
    int occurance = num[i]/n;
    if(occurance == 0){
      missingEl =  i+1;
    }else if(occurance > 1){
      repeatingEl = i+1;
    }
  }
  cout << "Missing Element = " << missingEl << endl;
  cout << "Repeating Element = " << repeatingEl << endl;
}

void findOccurenceOfEl(vector<int> num,int n){
  for(int i =0; i<n; i++){
    num[i]--;
  }
  for(int i =0; i<n; i++){
    num[num[i]%n] += n;
  }
  print(num, n);
  for(int i =0; i<n; i++){
    int occurance = num[i]/n;
    cout << i+1 << " ---> " << num[i]/n << " times" << endl; 
  }
}

int main(){
    vector<int> num = {1,7,3,6,4,5,5};
    int n = num.size();
    findMissingAndRepeatingEl(num, n);
    findOccurenceOfEl(num, n);
    return 0;
}