#include<iostream>
#include<stack>
#include<queue>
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

void preOrderwStack(Node* root){
    if (root == NULL) return;
    stack<Node*> s;
    s.push(root);
    while(!s.empty()){
        Node* curr = s.top();
        s.pop();
        cout<< curr->data << " ";
        if (curr->right) s.push(curr->right);
        if (curr->left) s.push(curr->left);
    }
    return;
}

void inOrder(Node* root){
    if (root == NULL) return;
    inOrder(root->left);
    cout<< root->data << " ";
    inOrder(root->right);
    return;
}

void inOrderwStack(Node* root){
    if (root == NULL) return;
    stack<Node*> s;
    Node* curr = root;
    while(curr != NULL || !s.empty()){
        while(curr != NULL){
            s.push(curr);
            curr = curr->left;
        }
        curr = s.top();
        s.pop();
        cout<< curr->data << " ";
        curr = curr->right;
    }
    return;
}

void postOrder(Node* root){
    if (root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cout<< root->data << " ";
    return;
}

void postOrderwStack(Node* root){
    if (root == NULL) return;
    stack<Node*> s1, s2;
    s1.push(root);
    while(!s1.empty()){
        Node* curr = s1.top();
        s1.pop();
        s2.push(curr);
        if (curr->left) s1.push(curr->left);
        if (curr->right) s1.push(curr->right);
    }
    while(!s2.empty()){
        cout<< s2.top()->data << " ";
        s2.pop();
    }
    return;
}

void levelOrderTraversal(Node* root){
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        cout<< curr->data << " ";
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
    return;
}

void nodeCount(Node* root, int &count){
    if (root == NULL) return;
    count++;
    nodeCount(root->left, count);
    nodeCount(root->right, count);
    return;
}

int heightOfTree(Node* root){
    if (root == NULL) return -1;
    return 1 + max(heightOfTree(root->left), heightOfTree(root->right));
}

int countLeaves(Node* root){
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}



void sumOfNodes(Node* root, int &sum){
    if (root == NULL) return;
    sum += root->data;
    sumOfNodes(root->left, sum);
    sumOfNodes(root->right, sum);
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
    cout<<"PreOrder (with Stack) : ";
    preOrderwStack(root);
    cout<<endl;
    cout<<"InOrder (with Stack) : ";
    inOrderwStack(root);
    cout<<endl;
    cout<<"PostOrder (with Stack) : ";
    postOrderwStack(root);
    cout<<endl;
    cout<<"Level Order Traversal : ";
    levelOrderTraversal(root);
    cout<<endl;
    int count = 0;
    nodeCount(root, count);
    cout<<"Node Count : "<<count<<endl;
    int sum = 0;
    sumOfNodes(root, sum);
    cout<<"Sum of Nodes : "<<sum<<endl;
    int height = heightOfTree(root);
    cout<<"Height of Tree : "<<height<<endl;
    int leaves = countLeaves(root);
    cout<<"Number of Leaves : "<<leaves<<endl;
    return 0;
}

// class BT{
//     public:
//     Node* root;
//     BT_DFS() root(NULL) {}


// };