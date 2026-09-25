#include<iostream>
#include<vector>
#include<random>
using namespace std;

int partition(vector<int>& arr, int low, int high){
    int pivot = arr[high];
    int i = low-1;
    for (int j=low; j<high; j++){
        if (arr[j]<=pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[high]);
    return i+1;
}

int randomizedPartition(vector<int>& arr, int low, int high){
    int r = rand()%(high-low+1);
    swap(arr[low+r], arr[high]);
    return partition(arr, low, high);
}
void medianQuickSort(vector<int>& arr, int low, int high){
    if (low>=high) return;
    int pIndex = randomizedPartition(arr, low, high);
    medianQuickSort(arr, low, pIdex-1);
    medianQuickSort(arr, pIndex+1, high);
    return;
}

int main(){
    vector<int> arr = {34, 21, 2, 6, 81, 101, 47, 901, 212, 234, 24, 11, 95, 68, 2};
    int n = arr.size();
    medianQuickSort(arr, 0, n-1);
    for (int i : arr){
        cout<<i<<" ";
    }
    return 0;
}
