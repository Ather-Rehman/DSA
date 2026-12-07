#include <iostream>
using namespace std;
int main()
{
 int array[5];
 int size = 5;
 cout << "enter the elements of array" << endl;
 for(int i=0; i < size; i++){
    cin >> array[i] ;
 }
 for(int i=0; i < size; i++){
    cout << array[i] << endl ;
 }
 int smallest = INT_MAX;
 int largest = INT_MIN;
 int largestIdx;
 int smallestIdx;
 for(int j=0; j<size; j++){
  if(array[j] < smallest){
   smallest = array[j];
   smallestIdx = j;
  }
  if(array[j] > largest){
    largest = array[j];
    largestIdx = j;
  }
 }
cout << "largest element in array is "<< largest << " and its index is " << largestIdx << endl;
cout << "And smallest element in array is "<< smallest <<  " and its index is " << smallestIdx << endl;
return 0;
}