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

void removeNthFromEnd(Node* &head, int n) {
    Node* slow = head, *fast = head;
    while(n--){
        fast = fast->next;
    }
    if(!fast){
        //if n == size of linked list (delete head)
        head = slow->next;
        delete slow;
    }else if(fast && !fast->next){
        //if n == size of linked list - 1 (delte second node from first)
        Node *temp = head->next;
        head->next = temp->next;
        delete temp;
        temp = nullptr;
    }else{
        while(fast->next){
            fast = fast->next;
            slow = slow->next;
        }
        if(slow->next && slow->next->next){
            Node* temp = slow->next;
            slow->next = temp->next;
            delete temp;  
        }else{
            //if n == 1 (delte last node)
                Node* temp = slow->next;
                slow->next = nullptr;
                delete temp;
        }
    }
}
   
void removeEveryKth(Node* &head, int k){
    Node* prev = nullptr, *curr = head;
    int count = 1;
    while(curr){
        if(count % k == 0){
            Node *temp = curr;
            curr = curr->next;
            // when k == 1
            if(!prev){
                head = head->next;                
            }else{
                prev->next = curr;
            }

            
            delete temp;
            temp = nullptr;
        }else{
            prev = curr;
            curr = curr->next;
        }
        count++;
    }
}


int main(){
    LinkedList l;
    l.insert(1);
    l.insert(2);
    l.insert(3);
    l.insert(4);
    l.insert(5);
    l.insert(6);
    l.insert(7);
    l.insert(8);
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
    int k;
    cout << "enter k : ";
    cin >> k;

    cout << "linked list before : " ;
    l.display();
    
    cout << "linked list after removed every " << k << "th elemnts : ";
    removeEveryKth(l.Head, k);
    // removeNthFromEnd(l.Head, k);
    l.display();

   

    return 0;
}


