#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data=val;
        left=nullptr;
        right=nullptr;
    }
};

class BST{
    public:

    Node* create(int val){
        return new Node(val);
    }

    // Node* createBST(vector<int>& arr, int start=0, int end){
    //     end=arr.size()-1;
    //     if (start>end) return nullptr;
    //     int mid=start+(end-start)/2;
    //     while(mid>start && arr[mid-1]==arr[mid]) --mid;
    //     Node* root = new Node(arr[mid]);
    //     root->left = createBST(arr, start, mid-1);
    //     root->right = createBST(arr, mid+1, end);
    //     return root;
    // }

    Node* insert(Node* root,int val){
        if(root==nullptr){
            return new Node(val);
        }
        if(val<root->data){
            root->left=insert(root->left,val);
        }
        else{
            root->right=insert(root->right,val);
        }
        return root;
    }

    Node* search(Node* root,int key){
        if(root==nullptr || root->data==key){
            return root;
        }
        if(key<root->data){
            return search(root->left,key);
        }
        return search(root->right,key);
    }

    Node* minValueNode(Node* node){
        Node* current=node;
        while(current && current->left!=nullptr){
            current=current->left;
        }
        return current;
    } 

    Node* deleteNode(Node* root,int key){
        if(root==nullptr){
            return root;
        }
        if(key<root->data){
            root->left=deleteNode(root->left,key);
        }
        else if(key>root->data){
            root->right=deleteNode(root->right,key);
        }
        else{
            if(root->left==nullptr){
                Node* temp=root->right;
                delete root;
                return temp;
            }
            else if(root->right==nullptr){
                Node* temp=root->left;
                delete root;
                return temp;
            }
            Node* temp=minValueNode(root->right);
            root->data=temp->data;
            root->right=deleteNode(root->right,temp->data);
            return root;
        }
    }

    void inOrder(Node* root){
        if (root == NULL) return;
        inOrder(root->left);
        cout<< root->data << " ";
        inOrder(root->right);
        return;
    }
};

int main(){
    Node* root;
    BST bt1;
    int key, choice;
    do{
        cout<<"1. Insert"<<endl;
        cout<<"2. Create"<<endl;
        // cout<<"3. Create BST"<<endl;
        cout<<"4. Search"<<endl;
        cout<<"5. Delete"<<endl;
        cout<<"6. Display Inorder"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"Enter the value: ";
            cin>>key;
            root = bt1.insert(root, key);
            cout<<"Value Inserted\n";
            break;
            
            
            case 2:
            cout<<"Enter root node value: ";
            cin>>key;
            root = bt1.create(key);
            cout<<"Created\n";
            break;

            // case 3:
            // cout<<"Enter : ";
            // cin>>key;
            // root = bt1.createBST(key);
            // cout<<"Created\n";
            // break;
            
            case 4:
            cout<<"Enter the value: ";
            cin>>key;
            if (bt1.search(root, key) != NULL) cout<< "Value Present\n";
            else cout<<"Value Absent\n";
            break;

            case 5:
            cout<<"Enter value of node to be deleted: ";
            cin>>key;
            root = bt1.deleteNode(root, key); 
            cout<<"Deleted\n";
            break;

            case 6:
            cout<<"Inorder traversal: ";
            bt1.inOrder(root);
            cout<<endl;
            break;

            case 7:
            cout<<"Exiting\n";
            break;
        }
    }while(choice!=7);
    return 0;
}