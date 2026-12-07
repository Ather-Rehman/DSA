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

//using recursion
Node *CreateBinaryTree(){
  int x;
//   cout << "enter element : ";
  cin >> x;
  if(x == -1){
    return nullptr;
  }

  Node *temp = new Node(x);
  cout << "Enter the left child of " << x << " : ";
  temp->left = CreateBinaryTree();
  cout << "Enter the right child of " << x << " : ";
  temp->right = CreateBinaryTree();
  return temp;
}

//PreOrder
void printByNLR(Node * root){
  cout << root->data << " ";
  if(root->left != nullptr){
    printByNLR(root->left);
  }
  
  if(root->right != nullptr){
    printByNLR(root->right);
  }
}

//InOrder
void printByLNR(Node * root){
  if(root->left != nullptr){
    printByLNR(root->left);
  }

  cout << root->data << " ";
  
  if(root->right != nullptr){
    printByLNR(root->right);
  }
}

//PostOrder
void printByLRN(Node * root){
  if(root == nullptr) return;
  //first print left child 
  printByLRN(root->left);
  //and then right child
  printByLRN(root->right);
  //and then me
  cout << root->data << " ";
}

void printByLevelOrder(Node *root){
  if(root == nullptr){
    cout << "Tree is empty\n"; 
    return;
  }
  queue<Node*> q;
  q.push(root);
  cout << "\nBinary tree : " << root->data << " ";
  while(!q.empty()){
    Node *temp = q.front();
    q.pop();
    if(temp->left != nullptr){
      q.push(temp->left);
      cout << temp->left->data << " ";
    }
    
    if(temp->right != nullptr){
      q.push(temp->right);
      cout << temp->right->data << " ";
    }
  }
}

void sizeOfBT2(Node *root, int &count){
  if(root == nullptr){
   return ;
  }
  count++;
  sizeOfBT2(root->left, count);
  sizeOfBT2(root->right, count);
}

int sizeOfBT(Node *root){
  if(root == nullptr){
   return 0;
  }
  return (1 + sizeOfBT(root->left) + sizeOfBT(root->right) );
}

int sumOfBT(Node *root){
  if(root == nullptr){
   return 0;
  }
  return (root->data + sumOfBT(root->left) + sumOfBT(root->right) );
}

void countLeafNodes2(Node* root, int &count){
  if(!root){
    return;
  }
  if(!root->left && !root->right){
    count++;
    return;
  }
  countLeafNodes2(root->left, count);
  countLeafNodes2(root->right, count);
}

int countLeafNodes(Node *root){
   if(root == nullptr) return 0;
   if(root->left == nullptr && root->right == nullptr) return 1;

   return(countLeafNodes(root->left) + countLeafNodes(root->right));
}

int countNonLeafNodes(Node *root){
   if(root == nullptr) return 0;
   if(root->left == nullptr && root->right == nullptr) return 0;

   return(1+ countNonLeafNodes(root->left) + countNonLeafNodes(root->right));
}

int height(Node *root){
  if(!root) return 0;
  return(1 + max(height(root->left) , height(root->right) ));
}

int main(){
  cout << "Enter the root element : ";
  Node * root =  CreateBinaryTree();
  cout << "binary tree is created succesfully\n";

  // cout << "\n...NLR...\n";
  // printByNLR(root);

  // cout << "\n...LNR...\n";
  // printByLNR(root);

  // cout <<"\n...LRN...\n";
  // printByLRN(root);

  // cout <<"\n...level order Traverse...\n";
  printByLevelOrder(root);

  int count = 0;
  
  cout << "\nsize : " << sizeOfBT(root) << endl;
  cout << "sum : " << sumOfBT(root) << endl;
  cout << "Number of leaf Nodes : " << countLeafNodes(root) << endl;
  cout << "Number of Non leaf Nodes : " << countNonLeafNodes(root) << endl;
  cout << "Height : " << height(root) << endl;
  return 0; 
}