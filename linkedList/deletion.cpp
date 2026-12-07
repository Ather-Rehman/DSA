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

class LinkedList{
    public:
    Node *Head;
    LinkedList(){
        Head = nullptr;
    }

    void insertion(int val){
        Node* newNode = new Node(val);
        if(Head == nullptr){
        Head = newNode;
        }else{
            Node* temp = Head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << val << " is inserted successfully" << endl;
    }

    void deletionAtStarting(){
        if(Head != nullptr){
            Node* temp = Head;
            Head = temp->next;
            cout << temp->data << " is deleted successfully" << endl;
            delete temp;
        }else{
            cout << "Linked List is empty" << endl;
        }
    }

    void deletionAtEnding(){
        if(Head != nullptr){
            Node *curr = Head;
            //if there is only one element(first element)
            if(Head->next == nullptr){
              Head = nullptr;
              cout << curr->data << " is deleted successfully" << endl;
              delete curr;
            }else{
               Node* prev = nullptr;
                while(curr->next != nullptr){
                    prev = curr;
                    curr = curr->next;
                }
                prev->next = nullptr;
                cout << curr->data << " is deleted successfully" << endl;
                delete curr;
            }
        }else{
            cout << "Linked List is empty" << endl;
        }
    }

    void deletionAtIndex(int index){
        if(index < 0) {
            cout << "index should be positive" << endl;
            return;
        }
        if(Head != nullptr){
            Node *curr = Head, *prev = nullptr;
            if(index == 0){
                Head = Head->next;
                cout << curr->data << " is deleted successfully" << endl;
                delete curr;
                return;
            }
            while(index){
                prev = curr;
                curr = curr->next;
                if(curr == nullptr){
                    cout << "invalid index" << endl;
                    return;
                }
                index--;
            }
            prev->next = curr->next;
            cout << curr->data << " is deleted successfully" << endl;
            delete curr;
        }else{
            cout << "Linked List is empty" << endl;
        }
    }

    Node* deletionUsingRecursion(Node *curr, int pos){
      if(pos == 1){
        Node *temp = curr->next;
        delete curr;
        return temp;
      }
      curr->next = deletionUsingRecursion(curr->next, pos-1);

      return curr;
    }

    void display(){
        Node *temp = Head;
        while(temp->next != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << temp->data << endl;
    }
};

int main(){
    LinkedList L;
    
    L.insertion(9);
    L.insertion(8);
    L.insertion(6);
    L.insertion(5);
    L.insertion(4);
    L.insertion(2);

    cout << endl;
    L.display();
    L.deletionUsingRecursion(L.Head, 2);
    L.deletionAtIndex(4);
    L.display();

    return 0;
}