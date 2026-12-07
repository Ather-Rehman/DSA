#include <iostream>
using namespace std;
class Node{
  public:
  Node * next;
  int data;
  Node(int val){
    next = nullptr;
    data = val;
  }
};

Node* removeLoop(Node* head){
    Node* slow = head, *fast = head;
    //detect the loop
    while(fast && fast->next){
        fast = fast->next->next;
        slow = slow->next;
        if(fast == slow) break;
    }
    if(fast == nullptr || fast->next == nullptr) return head;
    
    //find the starting node of loop
    slow = head;
    while(slow != fast){ 
        fast = fast->next;
        slow = slow->next;
    }
  
    //find the last node of loop
    while(slow->next != fast){
        slow = slow->next;
    }
    //next of last node now points to nothing and becomes the last node of linked list
    slow->next = nullptr;
    return head;
}

Node* removeLoop(Node* head){
    Node* slow = head, *fast = head;
    //detect the loop
    while(fast && fast->next){
        fast = fast->next->next;
        slow = slow->next;
        if(fast == slow) break;
    }
    if(fast == nullptr || fast->next == nullptr) return head;
    
    //find the starting node of loop
    slow = head;
    while(slow != fast){ 
        fast = fast->next;
        slow = slow->next;
    }
  
    //find the last node of loop
    while(slow->next != fast){
        slow = slow->next;
    }
    //next of last node now points to nothing and becomes the last node of linked list
    slow->next = nullptr;
    return head;
}