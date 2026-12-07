#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> vec = {1, 2, 3};
    for(int val: vec){
        cout << val << ", " ;
    }
    cout << endl;
    vec.push_back(4);
    cout << "vector after applying some function on vector {";
    for(int val: vec){
        cout << val << ", " ;
    }
    cout << endl;
    cout <<"size of vec " << vec.size()<< endl;
    cout <<"First element of vec " << vec.front()<< endl;
    cout <<"Last element of vec " << vec.back()<< endl;
    cout << "Element of vec at index 2 is \""<< vec.at(2) << "\"."<< endl;


    return 0;
}