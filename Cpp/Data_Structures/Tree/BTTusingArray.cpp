#include<iostream>
using namespace std;



void preOrder(int arr[], int i, int n){
    if (i>=n || arr[i]==-1) return;
    cout<<arr[i]<<" ";
    preOrder(arr, 2*i+1, n);
    preOrder(arr, 2*i+2, n);
    return;
}
void inOrder(int arr[], int i, int n){
    if (i>=n || arr[i]==-1) return;
    inOrder(arr, 2*i+1, n);
    cout<<arr[i]<<" ";
    inOrder(arr, 2*i+2, n);
    return;
}
void postOrder(int arr[], int i, int n){
    if (i>=n || arr[i]==-1) return;
    postOrder(arr, 2*i+1, n);
    postOrder(arr, 2*i+2, n);
    cout<<arr[i]<<" ";
    return;
}

int main(){
    int arr[]={1,2,3,-1,5,6,7,-1,-1,-1,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"PreOrder : ";
    preOrder(arr, 0, n);
    cout<<endl;
    cout<<"InOrder : ";
    inOrder(arr, 0, n);
    cout<<endl;
    cout<<"PostOrder : ";
    postOrder(arr, 0, n);
    cout<<endl;
    return 0;
}