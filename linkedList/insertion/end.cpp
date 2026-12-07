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
   Node *Head, *Tail;
   Head = nullptr, Tail= nullptr;
   //insert below array in linked list at end
   int arr[] = {4,43,2,6,8,1,3};
   int n = sizeof(arr)/4;
   
   for(int i=0; i<n; i++){
    if(Head == nullptr){
        Head = new Node(arr[i]); 
        Tail = Head; 
    }else{
        // Node *Tail = Head;
        // while(Tail->next != nullptr){
        //     Tail = Tail->next;
        // }
        // Node *temp = new Node(arr[i]);
        // Tail->next = temp;
        Tail->next = new Node(arr[i]);
        Tail = Tail->next;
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