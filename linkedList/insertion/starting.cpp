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

int main(){
   Node *Head;
   Head = new Node(4);
   
   //insert below array in linked list at starting
   int arr[] = {4,43,2,6,8,1,3};
   int n = sizeof(arr)/4;

   for(int i=0; i<n; i++){
      if(Head == nullptr){
         Head = new Node(arr[i]);
      }else{
         Node *temp;
         temp = new Node(arr[i]);
         temp->next = Head;
         Head = temp;
      }
   }
   //print the linked list
   Node* temp = Head;
   while(temp){
      cout << temp->data << " ";
      temp = temp->next;
   }
   return 0;
}