#include <iostream>
using namespace std;


class Dequeue{
    int* arr; 
    int front;
    int rear;
    int size;
    public:
    Dequeue(int size){
        front = rear = -1;
        this->size = size;
        arr = new int[size];
    }

    void push_back(int val){
        if((rear+1)%size == front){
            cout << "Dequeue is overflow!" << endl;
            return;
        }
        if(front == -1){
            front = rear = 0;
        }else{
            rear = (rear+1)%size;
        }
        arr[rear] = val;
    }

    void push_front(int val){
        if((front-1+size)%size == rear){
            cout << "Dequeue is overflow!" << endl;
            return;
        }
        if(front == -1){
            front = rear = 0;
        }else{
            front = (front-1+size)%size;
        }
        arr[front] = val;
    }

    void pop_back(){
        if(front == -1){
            cout << "Dequeue is underflow!" << endl;
            return;
        }
        if(front == rear){
            front = rear = -1;
        }else{
            rear = (rear-1+size)%size;
        }
    }

    void pop_front(){
         if(front == -1){
            cout << "Dequeue is underflow!" << endl;
            return;
        }
        if(front == rear){
            front = rear = -1;
        }else{
            front = (front+1)%size;
        }
    }
    
    int start(){
        if(front == -1) return -1;
        return arr[front];
    }

    int back(){
        if(front == -1) return -1;
        return arr[rear];
    }

    void display(){
        if(front == -1) return;
        int temp = front;
        while(temp != rear){
            cout << arr[temp] << " ";
            temp = (temp+1)%size;
        }
        cout << arr[rear] << endl;
    }
};

int main(){
    Dequeue q(10);
    q.push_back(3);
    q.push_front(2);
    q.push_back(1);
    q.push_front(1);
    q.push_back(5);
    q.display();
    // q.pop_back();
    // q.display();
    // q.pop_front();
    cout << q.start() << endl;
    cout << q.back() << endl;
    return 0;
}