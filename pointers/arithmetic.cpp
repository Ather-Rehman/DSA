#include <iostream>
using namespace std;
int main(){
   int arr[] = {3,4,2,9,6,7} ;
   cout << *arr << endl;
   cout << *(arr+1) << endl;
   cout << *(arr+2) << endl;
   cout << &arr[4] - &arr[2] << endl;
   cout << (&arr[3] > &arr[1]) << endl;
   int a = 10;
   int *ptr = &a;
   cout << ptr << endl;
   cout << ++ptr << endl;
   cout << ptr++ << endl;
   cout << ptr << endl;

   for(int i = 0 ; i<5; i++){
    cout << i << ' ' ;
   }
   cout << endl;
    for(int i = 0 ; i<5; ++i){
    cout << i << ' ' ;
   }
}