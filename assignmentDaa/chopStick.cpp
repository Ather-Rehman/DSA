#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cout << "enter no of chopsticks (N) : ";
    cin >> n;

    int k;
    cout << "enter K : ";
    cin >> k;

    vector<int> list(n);
    cout << "Enter chopsticks : ";
    for(int i = 0; i<n; i++){
        cin >> list[i];
    }
    sort(list.begin(), list.end());
    
    int result = 0;
    int i=0, j=1;
    while(j < n && i < j){
       if( abs(list[i] - list[j]) <= k){
          result++;
          i = j+1 , j = j+2;
       }else{
          i++, j++;
       }
    }

    cout << "No. of Valid pairs = " << result << endl;
    return 0;
}