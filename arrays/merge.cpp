#include <iostream>
using namespace std;

int myApporoach(int A[], int B[], int m, int n){
  int a = m-1, b = n-1;
    for(int i = m+n-1; i>=0; i--){
        if(b<0){
            A[i] = A[a];
            a--; 
        }else if(a<0){
            A[i] = B[b];
             b--;
        }else if(A[a] > B[b]){
            A[i] = A[a];
            a--;
        }else if(A[a] <= B[b]){
             A[i] = B[b];
             b--;
        }
    }

 for(int i=0 ; i< m+n; i++){
    cout << A[i] << " ";
 }
 return 0;

}

int actualSol(int A[], int B[], int m, int n){
  int idx = m+n-1, i= m-1, j = n-1;
  while(i >= 0 && j >= 0){
    if(A[i] >= B[j]){
            A[idx--] = A[i--];
        }else{
             A[idx--] = B[j--];
        }
  }

  while(j >= 0){
     A[idx--] = B[j--];
  }

  for(int i=0 ; i< m+n; i++){
    cout << A[i] << " ";
  }
 return 0;
}


int main(){
  int m = 6, n = 4;
  int A[m+n] = {1,2,3,4,5,6};
  int B[n] = {2,3,6,7};
  // cout << "by My solution : " ;
  // myApporoach(A, B, m, n);
  cout << "\nby Actual solution  : " ;
  actualSol(A, B, m, n);
  return 0;
}