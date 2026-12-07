#include <iostream>
#include <vector>
using namespace std;

void findSequence(
    vector<int>& list,
    int index,
    int target,
    vector<int>& currAns,
    vector<vector<int>>& finalAns
) {
    if(target == 0) {
        finalAns.push_back(currAns);
        return;
    }

    if(target < 0 || index >= list.size()) {
        return;
    }

    for(int i = index; i < list.size(); i++) {

        currAns.push_back(list[i]);

        findSequence(
            list,
            i,
            target - list[i],
            currAns,
            finalAns
        );

        currAns.pop_back();
    }
}

int main() {

    int n, target;
    cin >> n >> target;

    vector<int> list(n);

    for(int i = 0; i < n; i++) {
        cin >> list[i];
    }

    vector<int> currAns;
    vector<vector<int>> finalAns;

    findSequence(list, 0, target, currAns, finalAns);

    if(finalAns.empty()) {
        cout << "NONE" << endl;
    }
    else {
        for(auto combination : finalAns) {
            for(int x : combination) {
                cout << x << " ";
            }
            cout << endl;
        }
    }

    return 0;
}