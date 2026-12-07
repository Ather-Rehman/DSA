#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class Dequeue{
   Node *head;
   Node *tail;
   public:
   Dequeue(){
    head = nullptr;
    tail = nullptr;
   }

    void push_back(int val){
        if(head == nullptr){
            head = new Node(val);
            tail = head;
        }else{
            Node* newNode = new Node(val);
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void push_front(int val){
        if(head == nullptr){
            head = new Node(val);
            tail = head;
        }else{
            Node* newNode = new Node(val);
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    void pop_back(){
        if(head == nullptr) return;
        Node* temp = tail;
        if(head == tail){
            head = tail = nullptr;
        }else{
            tail = tail->prev;
            tail->next = nullptr;
        }
        delete temp;
    }

    void pop_front(){
        if(head == nullptr) return;
        Node* temp = head;
        if(head == tail){
            head = tail = nullptr;
        }else{
            head = head->next;
            head->prev = nullptr;
        }
        delete temp;
    }
    
    int start(){
        if(head == nullptr) return -1;
        return head->data;
    }

    int back(){
        if(tail == nullptr) return -1;
        return tail->data;
    }

    void display(){
        Node* temp = head;
        while(temp){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main(){
    Dequeue q;
    q.push_back(3);
    q.push_front(2);
    q.push_back(1);
    q.push_front(1);
    q.push_back(5);
    q.display();
    q.pop_back();
    q.display();
    q.pop_front();
    cout << q.start() << endl;
    cout << q.back() << endl;
    return 0;
}