#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int* ptr = &a;
   int** ptr2 = &ptr;
   cout << &a << endl;
   cout << ptr << endl;
   cout << &ptr << endl;
   cout << ptr2 << endl;
   cout << *(&a) << endl;
   cout << *(ptr) << endl << "\nNow for b" << endl;

   int b =5;
   int *p = &b;
   int **q = &p;
    cout << *p << endl;
    cout << **q << endl;
    cout << p << endl;
    cout << *q << endl;

}