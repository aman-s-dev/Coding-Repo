#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val): data(val), left(NULL), right(NULL) {}
};

Node* createTree(){
    int val;
    cin>>val;
    if (val == -1) return NULL;
    Node* root = new Node(val);
    cout<<"Enter left child of "<<val<<endl;
    root->left = createTree();
    cout<<"Enter right child of "<<val<<endl;
    root->right = createTree();
    return root;
}


void preOrder(Node* root){
    if (root == NULL) return;
    cout<< root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
    return;
}
void inOrder(Node* root){
    if (root == NULL) return;
    inOrder(root->left);
    cout<< root->data << " ";
    inOrder(root->right);
    return;
}
void postOrder(Node* root){
    if (root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cout<< root->data << " ";
    return;
}

int main(){
    Node* root = createTree();
    cout<<"PreOrder : ";
    preOrder(root);
    cout<<endl;
    cout<<"InOrder : ";
    inOrder(root);
    cout<<endl;
    cout<<"PostOrder : ";
    postOrder(root);
    cout<<endl;
    return 0;
}

// class BT{
//     public:
//     Node* root;
//     BT_DFS() root(NULL) {}


// };