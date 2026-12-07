#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue <int> q;
    for(int i=0; i<10; i++){
        q.push(i);
    }
    int size = q.size();
    while(size--){
        cout << q.front() << " ";
        q.push(q.front());
        q.pop();
    }
    return 0;
}