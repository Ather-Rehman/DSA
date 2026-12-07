#include <iostream>
#include <vector>
using namespace std;

class Node{
 public:
  int data;
  Node* next;
  
  Node(int x){
    this->data = x;
    this->next = nullptr;
  }
}; 

class LinkedList{
    
    public:
    Node *Head;
    LinkedList(){
        this->Head = nullptr;
    }
    
    void insert(int data){
        if(Head == nullptr){
            Head = new Node(data);
        }else{
            Node *temp = Head;
            while(temp->next != nullptr){
               temp = temp->next;
            }
            temp->next = new Node(data);
        }
        cout << data << " is inserted\n";
    }

    void display(){
        Node *temp = Head;
        while(temp){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

Node* reverse(Node *curr, Node* prev){
        if(curr == nullptr) return prev;
        Node* fut = curr->next;
        curr->next = prev;
        return reverse(fut, curr);
}

bool isPalindrome(Node *head){
    if(!head || !head->next) return true;
    Node *temp = head;
    int size = 0;
    while(temp){
      size++;
      temp = temp->next;
    }

    int half = size/2;
    Node* prev = nullptr;
    temp = head;

    while(half--){
        prev = temp;
        temp = temp->next;
    }

    prev->next = nullptr;
    temp = reverse(temp, nullptr);

    Node *temp1 = head;
    Node *temp2 = temp;

    while(temp1 && temp2){
      if(temp1->data != temp2->data) return false;
      temp1 = temp1->next;
      temp2 = temp2->next;
    }

    return true;
}

int main(){
    LinkedList l;
    int x;
    while(true){
      cout << "Enter element in linkedList(-1 means exit)\n";
      cin >> x;
      if(x != -1){
        l.insert(x);
      }else{
        break;
      }
    }

    l.display();
    if(isPalindrome(l.Head)){
        cout << "Yes! , Given Linked List is a palindrome\n";
    }else{
        cout << "No! , Given Linked List is not a palindrome\n";
    }
    return 0;
}