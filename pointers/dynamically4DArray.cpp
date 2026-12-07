#include <iostream>
using namespace std;
int main() {
    int L,B,H,D;
    cout << "Enter the dimensions of 4D array" << endl;
    cin >> L >> B >> H >> D;

    //Allocate memory
    int ****ptr = new int***[D];
    
    for(int i = 0; i<D; i++){
        ptr[i] = new int**[H];
        for(int j=0; j<H; j++){
            ptr[i][j] = new int*[B];
            for(int k=0; k<B; k++){
                ptr[i][j][k] = new int[L];
            }
        } 
    }


    //give values
    cout << "Enter the elements of array " << endl;
    for(int i = 0; i<D; i++){
        for(int j=0; j<H; j++){
            for(int k=0; k<B; k++){
                for(int l=0; l<L; l++){
                    cin >> ptr[i][j][k][l];
                }
            }
        } 
    }
   cout << "given ARRay is below " << endl;
   cout << "{" << endl;
    for(int i = 0; i<D; i++){
        cout << "i = " << i << endl ;
        cout << " {" << endl;
        for(int j=0; j<H; j++){
            cout << "   [ " << endl;
            for(int k=0; k<B; k++){
                cout << "     {" ;
                for(int l=0; l<L; l++){
                    cout << ptr[i][j][k][l] << " ";
                }
                cout << "}, " << endl;
            }
            cout << "   ], " << endl;
        } 
        cout << " },"<<endl;
    }
    cout << "}"<<endl;
    
    //release memory
    for(int i = 0; i<D; i++){
        for(int j=0; j<H; j++){
            for(int k=0; k<B; k++){
                delete[] ptr[i][j][k];
            }
            delete[] ptr[i][j];
        } 
        delete[] ptr[i];
    }
    delete[] ptr;

    return 0;
}