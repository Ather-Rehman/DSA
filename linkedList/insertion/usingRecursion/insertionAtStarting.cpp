#include <iostream>
using namespace std;

class Node{
   public:
     int data;
     Node* next;

     Node(int value){
        data = value;
        next = nullptr;
     }
};
//Insert array in linked list at starting?
Node* createLinkedList(int arr[], int n, int index, Node* prev){
    if(index == n){
        return prev;
    }
    Node* temp = new Node(arr[index]);
    temp->next = prev;
    return createLinkedList(arr, n, index+1, temp);
}
//my approach
Node* createLinkedList2(int arr[],int index){
    if(index == -1){
        return nullptr;
    }
    Node* temp = new Node(arr[index]);
    temp->next = createLinkedList2(arr, index -1);
    return temp;
}



int main(){
   int arr[] = {2,4,5,6,3,987,9};
   int n = sizeof(arr)/4;
//    Node *Head = createLinkedList(arr, n, 0, nullptr);
   Node *Head = createLinkedList2(arr, n-1);

   //insert element in middle at index 2
   Node *change = Head;
   int x = 6; //insert position
   for(int i= 0; i<x; i++){
    change = change->next;
   }
   Node* newOne = new Node(10);
   newOne->next = change->next;
   change->next = newOne;

   //print LinkedList
   Node *temp = Head;
   while(temp){
     cout << temp->data << " ";
     temp = temp ->next;
   } 
   return 0;
}