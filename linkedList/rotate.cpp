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

    void rotate(int k){
        if(k < 0) return;     //Invalid rotation
        //find size of linked list;
        Node* temp = Head;
        int n = 0;
        while(temp){
            temp = temp->next;
            n++;
        }
        cout << "\nsize of linked list = " << n << endl; 
        
        if(n == 0) return;    //LinkedList is empty
        if(k%n == 0) return;  //Means Rotate zero times
        Node* slow = Head, *faster = Head;
        k = k%n;

        while(k-- ){
            faster = faster->next;
            if(!faster){
                cout << "Linked List has lesser size or invalid index" << endl;
                return;
            }
        }

        
        while(faster->next){
            slow = slow->next;
            faster = faster->next;
        }
        
        faster->next = Head;
        Head = slow->next;
        slow->next = nullptr;
    }

    void rotate2(int k){
        if(k < 0) return;     //Invalid rotation
        Node* temp = Head, *tail = nullptr;
        int n = 0;
        while(temp){
            tail = temp;
            temp = temp->next;
            n++;
        }
        temp = Head;
        cout << "\nsize of linked list = " << n << endl;
        
        if(n == 0) return;    //LinkedList is empty
        if(k%n == 0) return;  //Means Rotate zero times

        k = k%n;
        int count = n-k;
        Node *prev = nullptr;
        while(count--){
            prev = temp;
            temp = temp->next;
        }
        tail->next = Head;
        Head = temp;
        prev->next = nullptr;
    }

    //try it using array by yourself?  not too good method acccording to me

    void display(){
        Node *temp = Head;
        while(temp){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};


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

    cout << "linked list before rotate : " ;
    l.display();
    
    l.rotate2(k);
    cout << "linked list after rotate : " ;
    l.display();

   

    return 0;
}