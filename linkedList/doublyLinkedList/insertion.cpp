#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val) {
        this->val = val;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

class MyLinkedList {
    Node* Head;
    Node* Tail;
    int size; // Added size tracking

public:
    MyLinkedList() {
        Head = nullptr;
        Tail = nullptr;
        size = 0;
    }

    // Best practice: always include a destructor to free memory
    ~MyLinkedList() {
        Node* curr = Head;
        while (curr) {
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
    }

    int get(int index) {
        if (index < 0 || index >= size) return -1; // O(1) bounds check
        
        Node* temp = Head;
        for (int i = 0; i < index; i++) {
            temp = temp->next;
        }
        return temp->val;
    }

    void addAtHead(int val) {
        Node* newNode = new Node(val);
        if (Head == nullptr) {
            Head = newNode;
            Tail = newNode;
        } else {
            Head->prev = newNode;
            newNode->next = Head;
            Head = newNode;
        }
        size++; // Update size
    }

    void addAtTail(int val) {
        Node* newNode = new Node(val);
        if (Head == nullptr) {
            Head = newNode;
            Tail = newNode;
        } else {
            Tail->next = newNode;
            newNode->prev = Tail;
            Tail = newNode;
        }
        size++; // Update size
    }

    void addAtIndex(int index, int val) {
        if (index < 0 || index > size) return; // O(1) bounds check
        if (index == 0) {
            addAtHead(val);
            return;
        }
        if (index == size) {
            addAtTail(val);
            return;
        }

        // We only create the node if the index is valid
        Node* newNode = new Node(val);
        Node* temp = Head;
        for (int i = 0; i < index; i++) {
            temp = temp->next;
        }

        // Insert before temp
        newNode->prev = temp->prev;
        newNode->next = temp;
        temp->prev->next = newNode;
        temp->prev = newNode;
        
        size++; // Update size
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= size) return; // O(1) bounds check

        Node* temp = Head;
        for (int i = 0; i < index; i++) {
            temp = temp->next;
        }

        if (temp->prev) {
            temp->prev->next = temp->next;
        } else {
            Head = temp->next; // Deleting Head
        }

        if (temp->next) {
            temp->next->prev = temp->prev;
        } else {
            Tail = temp->prev; // Deleting Tail
        }

        delete temp;
        size--; // Update size
    }
};

int main(){
   
  
    MyLinkedList* obj = new MyLinkedList();
    
    obj->addAtHead(3);
    obj->addAtTail(5);
    obj->addAtIndex(2,9);
    obj->addAtTail(6);
    obj->addAtIndex(1,8);
    int param_1 = obj->get(3);
    obj->deleteAtIndex(3);
    int param = obj->get(3);

 
    return 0;
}