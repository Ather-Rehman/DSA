#include <iostream>
#include <queue>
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

int main(){
  queue <Node*> Q;
  int x;
  cout << "Enter root element : ";
  cin >> x;
  
  Node *root = new Node(x);
  Q.push(root);

  while(!Q.empty()){
    Node *temp = Q.front();
    Q.pop();
    cout << "Enter the left child of " << temp->data << " : ";
    cin >> x;

    if(x != -1){
        temp->left = new Node(x);
        Q.push(temp->left);
    }

    cout << "Enter the right child of " << temp->data << " : ";
    cin >> x;

    if(x != -1){
        temp->right = new Node(x);
        Q.push(temp->right);
    }
  }
  cout << "binary tree is created succesfully\n";
  return 0; 
}