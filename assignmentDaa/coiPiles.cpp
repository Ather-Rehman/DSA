#include <iostream>
#include <vector>
using namespace std;

void findValid(){
    int a;
    cout << "Enter A : ";
    cin >> a;

    int b;
    cout << "Enter b : ";
    cin >> b;
    
    if(b>a){
        int temp = a;
        a = b;
        b = temp;
    }

    if (((a+b)%3 == 0) && (a<=2*b)){
        cout << "YES" << endl;
    }else{
        cout<< "NO" << endl;
    }
}


int main(){
    int t;
    cout << "Enter no. of test cases : " ;
    cin >> t;

    for(int i = 1; i<=t; i++){
        findValid();
    }

    return 0;
}