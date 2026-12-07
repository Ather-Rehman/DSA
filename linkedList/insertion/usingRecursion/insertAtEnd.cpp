#include <iostream>
using namespace std;

class Node{
   public:
    int data;
    Node *next;

    Node(int value){
      data = value;
      next = nullptr;
    }
};
//insert array in linked list at end
Node* LinkedLisk(int arr[], int index, int n){
    if(index == n){
        return nullptr;
    }

    Node* temp = new Node(arr[index]);
    temp->next = LinkedLisk(arr, index+1, n);
    return temp;
}

int main(){
   Node *Head;
   Head = nullptr;
   int arr[] = {4,43,2,6,8,1,3};
   int n = sizeof(arr)/4;
   Head = LinkedLisk(arr, 0,n);
   
   //print the linked list
   Node* temp = Head;
   while(temp){
      cout << temp->data << " ";
      temp = temp->next;
   }
   return 0;
}