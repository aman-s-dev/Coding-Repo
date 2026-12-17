#include<bits/stdc++.h>
using namespace std;

void insert(vector<int>& heap, int val){
    heap.push_back(val);
    int i = heap.size() - 1;
    while ( i>0 ){
        int parent = (i-1)/2;
        if (heap[parent]<heap[i]){
            swap(heap[parent],heap[i]);
            i = parent;
        } else break;
    }
}

void maxHeapify(vector<int>& heap, int n, int i){
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if (left<n && heap[largest]<heap[left]) largest = left;
    if (right<n && heap[largest]<heap[right]) largest = right;
    if (largest!=i) {
        swap(heap[largest], heap[i]);
        maxHeapify(heap,n,largest);
    }
}

bool deleteMax(vector<int>& heap, int& delval){  // Max-heap
    if (heap.empty()) return false;
    delval = heap[0];
    heap[0] = heap.back();
    heap.pop_back();
    if (!heap.empty()) maxHeapify(heap, heap.size(), 0);
    return true;
}

void buildMaxheap( vector<int>& heap ){
    int n = heap.size();
    for (int i=(n/2)-1; i>=0; i--){
        maxHeapify(heap, n, i);
    }
}

void heapSort(vector<int>& heap ){
    int n = heap.size();
    buildMaxheap(heap);
    for (int i=n-1; i>0; i--){
        swap(heap[0], heap[i]);
        maxHeapify(heap, i, 0);
    }
}

int main(){
    vector<int> heap = {50, 20, 30, 10, 5, 60};
    buildMaxheap(heap);
    insert(heap, 60);
    insert(heap, 87);
    int delval;
    if (deleteMax(heap, delval)) cout<<delval<<endl;
    for (int i : heap){
        cout<<i<<" ";
    }
    cout<<"\n";
    heapSort(heap);
    for (int i : heap){
        cout<<i<<" ";
    }
}
