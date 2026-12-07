#include <iostream>
#include <vector>
using namespace std;
const int MOD = 1000000007;

void findNoOfSequence(int target, int &result){
    if(target == 0){
        result=(result+1)%MOD;
        return;
    }
    if(target < 0) return;

    for(int i = 1; i<= 6; i++){
        findNoOfSequence(target-i, result);
    }
}

int findNoOfSequenceDP(int n){
    vector<int> dp(n + 1, 0);

    dp[0] = 1;

    for (int s = 1; s <= n; s++) {

        for (int dice = 1; dice <= 6; dice++) {

            if (s >= dice) {
                dp[s] = (dp[s] + dp[s - dice]) % MOD;
            }
        }
    }
    return dp[n] ;
}

/*void findSequence()*/
int main(){
    int result  = 0;                          
    int target;
    cout << "enter a target " ;
    cin >> target;

    /*findNoOfSequence(target, result);                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
    cout << "result = " << result << endl;*/

    cout<< "result = " << findNoOfSequenceDP(target)  <<endl; 
    return 0;
}