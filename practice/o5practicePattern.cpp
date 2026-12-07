#include <iostream>
using namespace std;

int main(){
    int n = 10;
    //pattern of capital alphabets in triangle format
    cout << "\n___First pattern___" << endl;
    for(int i = 0; i<n; i++){
        for(int k = i; k<n-1; k++){
            cout << "  ";
        }
        char al = 'A';
        for(int j=0; j<=i; j++){
          cout << al << " ";
          al++;
        }
        char al2 = 'A' + i - 1;
        for(int j=0; j<i; j++){
          cout << al2 << " ";
          al2--;
        }
        cout << endl;
    }
    //tripezium pattern of stars
    cout << "\n___second pattern___" << endl;
    int m = 5;
    for(int i = 0; i<n; i++){
        for(int j = i; j<n-1; j++){
            cout << "  ";
        }
        for(int k=0; k<i; k++){
            cout << "  * ";
        }
        cout << endl;
    }

    for(int k=0; k<n; k++){
        cout << "*   ";
    }
    
    cout << endl;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<i; j++){
            cout << "  ";
        }
        for(int k=i; k<n-1; k++){
            cout << "  * ";
        }
        cout << endl;
    }
    return 0;
}