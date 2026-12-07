#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    priority_queue<int>p;
    p.push(34);
    p.push(25);
    p.push(48);
    p.push(90);
    p.push(31);

   
    cout << p.top() << endl;
    p.pop();

    priority_queue<int, vector<int>,  greater<int>> p2;
    p2.push(34);
    p2.push(25);
    p2.push(48);
    p2.push(90);
    p.push(31);

   
    cout << p2.top() << endl;
    p2.pop();
    
}