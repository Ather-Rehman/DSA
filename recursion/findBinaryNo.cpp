#include <iostream>
#include <vector>
using namespace std;
//find all N bit binary no. having more than equal to 1 than 0 for any prefix
void findBinaryNo(int n, vector<int> &temp, vector<vector<int> > &ans, int &zerosCount, int &onesCount){
    if(temp.size() == n){
        ans.push_back(temp);
        return;
    }
    //add 1
    temp.push_back(1);
    onesCount++;
    findBinaryNo(n, temp, ans, zerosCount, onesCount);
    onesCount--;
    temp.pop_back();

    //add 0
    if(onesCount > zerosCount){
        temp.push_back(0);
        zerosCount++;
        findBinaryNo(n, temp, ans, zerosCount, onesCount);
        zerosCount--;
        temp.pop_back();
    }
}

int main(){
    int n = 5;
    vector<int> temp; 
    vector<vector<int> > ans;
    int zerosCount = 0, onesCount = 0;
    findBinaryNo(n, temp, ans, zerosCount, onesCount);
    for(int i = 0; i< ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout << ans[i][j] ;
        }
        cout << endl;
    }
    return 0;
}