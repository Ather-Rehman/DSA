#include <iostream>
#include <stack>
using namespace std;

class Node{
   public:
   int data;
   Node *right, *left;

   Node(int val){
     this->data = val;
     right = left = nullptr;
   }
};

Node* createTree(int x){
    if(x == -1){
        return nullptr;
    }
    Node* temp = new Node(x);
    cout << "Enter the left child of " << temp->data << " : ";
    cin >> x;
    temp->left = createTree(x);

    cout << "Enter the right child of " << temp->data << " : ";
    cin >> x;
    temp->right = createTree(x);
    
    return temp;
}

int main(){
    int x;
    cout << "Enter the root element : ";
    cin >> x;
    Node* root = createTree(x);
    return 0; 
}