#include <iostream>
using namespace std;


void TOH(int n, int from, int to, int helper){
    if(n == 1){
        cout << "Move disk " << n << " from rod " << from << " to rod " << to << endl;
        return;
    }
    TOH(n-1, from, helper, to);
    cout << "Move disk " << n << " from rod " << from << " to rod " << to << endl;
    TOH(n-1, helper, to, from);
}

int main(){
    int from = 1, aux = 2, to = 3;
    int n = 4;
    TOH(n, from, to, aux);
    return 0;
}