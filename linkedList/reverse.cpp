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
        // cout << data << " is inserted\n";
    }

    void reverse(){
        if(Head == nullptr){
            cout << "Linked List is empty\n";
            return;
        }
        Node *temp = Head;
        vector <int> ans;
        while(temp != nullptr){
          ans.push_back(temp->data);
          temp = temp->next;
        }
        temp = Head;
        int i = ans.size()-1;
        while(temp != nullptr){
          temp->data = ans[i--];
          temp = temp->next;
        }
        // cout << "Linked List is reverse succesfully\n";
    }

    void reverse2(){
        Node* curr = Head, *prev = nullptr, *fut = nullptr;
        while(curr){
            fut = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fut;
        }
        Head = prev;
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

//using recursion 
Node* reverseUsingRecursion(Node *curr, Node* prev){
        if(curr == nullptr) return prev;
        Node* fut = curr->next;
        curr->next = prev;
        return reverseUsingRecursion(fut, curr);
}

void reverseInGroups(Node* &head, int k){
    if(k <= 1) return;
    Node* nextLL = nullptr, *prevLL = nullptr, *fast = head, *slow = head;
    while(fast){
        int count = k-1;
        while(fast->next && count--){
            fast = fast->next;
        }
        nextLL = fast->next;
        fast->next = nullptr;
        Node* curr = slow, *prev = nullptr;
        while(curr){
            Node* fut = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fut;
        }

        if(!prevLL){
            head = fast;
        }else{
            prevLL->next = fast;
        }
        prevLL = slow;
        slow = nextLL;
        fast = nextLL;
    } 
}

int main(){
    LinkedList l;
    // int x;
    // while(true){
    //   cout << "enter element in linkedList(-1 means exit)\n";
    //   cin >> x;
    //   if(x != -1){
    //     l.insert(x);
    //   }else{
    //     break;
    //   }
    // }
    for(int i = 1; i<=0; i++){
        l.insert(i);
    }
    
    int k;
    cout << "Enter k : ";
    cin >> k;
    cout << "linked list before reverse : " ;
    l.display();

    // l.reverse();
    // cout << "linked list after reverse : " ;
    // l.display();

    // l.reverse2();
    // cout << "linked list before reverse : " ;
    // l.display();
    
    // l.Head = reverseUsingRecursion(l.Head, nullptr);
    reverseInGroups(l.Head, k);
    cout << "linked list after groubing reverse : " ;
    l.display();

    return 0;
}