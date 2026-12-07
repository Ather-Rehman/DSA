#include <iostream>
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

void sort1(Node *head){
   int count0 = 0, count1 = 0, count2 = 0;
   Node* temp = head;
    while(temp){
        if(temp->data == 0){
            count0++;
        }else if(temp->data == 1){
            count1++;
        }else if(temp->data == 2){
            count2++;
        }
        temp = temp->next;
    }
    temp = head;
    while(count0--){
        temp->data = 0;
        temp = temp->next;
    }
    while(count1--){
        temp->data = 1;
        temp = temp->next;
    }
    while(count2--){
        temp->data = 2;
        temp = temp->next;
    }
}

Node* addNode(Node* head, int val){
   if(head == nullptr){
      return new Node(val);
   }else{
      Node *temp = head;
      while(temp->next){
        temp = temp->next;
      }
      temp->next = new Node(val);
   }
   return head;
}

void sort2(Node* &head){
    Node* temp = head;
    Node *head0 = new Node(0), *head1 = new Node(1), *head2 = new Node(1);
    Node *tail0 = head0, *tail1 = head1, *tail2 = head2;
    while(temp){
        if(temp->data == 0){
            tail0->next = temp;
            temp = temp->next;
            tail0 = tail0->next;
            tail0->next = nullptr;
        }else if(temp->data == 1){
            tail1->next = temp;
            temp = temp->next;
            tail1 = tail1->next;
            tail1->next = nullptr;
        }else if(temp->data == 2){
            tail2->next = temp;
            temp = temp->next;
            tail2 = tail2->next;
            tail2->next = nullptr;
        }
    }
    Node *tempN = head0;
    head0 = head0->next;
    delete tempN;

    tempN = head1;
    head1 = head1->next;
    delete tempN;

    tempN = head2;
    head2 = head2->next;
    delete tempN;
    tempN = nullptr;

    head = head0;
    tail0->next = head1;

    tail1->next = head2;
}

int main(){
     LinkedList l;
    int x;
    while(true){
      cout << "enter element in linkedList(-1 means exit)\n";
      cin >> x;
      if(x == 1 || x == 2 || x == 0){
        l.insert(x);
      }else if(x == -1){
        break;
      }else{
        cout << "Please enter only 0, 1 and 2\n";
      }
    }

    cout << "Linked list before sorting : " ;
    l.display();

    // sort1(l.Head);
    sort2(l.Head);
    cout << "Linked list after sorting : " ;
    l.display();



}