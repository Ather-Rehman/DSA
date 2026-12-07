#include <iostream>
#include <vector>
using namespace std;

int findTheWinner2(int n, int k){
    if(n == 1) return 0;

    return (findTheWinner2(n-1, k) + k)%n;
}

int findTheWinner(int n, int k, int index, vector<bool> &persons, int person_left){
    if(person_left == 1){
        for(int i=0; i<n; i++){
            if(persons[i] == 0) return i;
        }
    }
    int kill = (k-1)%person_left;
    while(kill--){
      index = (index+1)%n;
      while(persons[index] == 1){
        index = (index+1)%n;
      }
    }
    persons[index] = 1;
    while(persons[index] == 1){
        index = (index+1)%n;
    }
    return findTheWinner(n, k,index, persons, person_left-1);
}

int main(){
    int n = 5, k=1;
    vector<bool> persons(n, 0);
    int person_left = n;
    cout << findTheWinner(n, k,0, persons, person_left) << endl;
    cout << findTheWinner2(n, k) << endl;
    return 0;
}