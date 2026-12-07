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

//My approach using stack;
void CreateBinaryTree1(){
  int x;
  cin >> x;
  Node *root = new Node(x);
  stack <Node*> S;
  stack <bool> visited;
  S.push(root);
  visited.push(false);
  while(!S.empty()){
    Node *temp = S.top();
    bool isVisited = visited.top();
    if(!isVisited){
        cout << "enter the left child of " << temp->data << " : ";
        cin >> x;
        visited.top() = true;
        if(x != -1){
            visited.push(false);
            temp->left = new Node(x);
            S.push(temp->left);
        } 
    }else{
      cout << "enter the right child of " << temp->data << " :";
      cin >> x;
      S.pop();
      if(x != -1){
        visited.push(false);
        temp->right = new Node(x);
        S.push(temp->right);
      }else{
        visited.pop();
      } 
    }
  }
}

//using recursion
Node *CreateBinaryTree2(){
  int x;
//   cout << "enter element : ";
  cin >> x;
  if(x == -1){
    return nullptr;
  }

  Node *temp = new Node(x);
  cout << "Enter the left child of " << x << " : ";
  temp->left = CreateBinaryTree2();
  cout << "Enter the right child of " << x << " : ";
  temp->right = CreateBinaryTree2();
  return temp;
}

int main(){
    cout << "Enter the root element : ";
    Node * root =  CreateBinaryTree2();
    cout << "binary tree is created succesfully\n";
    return 0; 
}