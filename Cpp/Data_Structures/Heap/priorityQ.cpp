#include<iostream>
#include<vector>
#include<queue>
using namespace std;

// -------------------------------------------------------------

// Built-in Comparators

// struct greater{
//     bool operator()(int a, int b){
//         return a>b;
//     }
// }
// struct less{
//     bool operator()(int a, int b){
//         return a<b;
//     }
// }
// --------------------------------------------------------------
struct Compare{
    bool operator()(pair<int, int> a, pair<int, int> b){
        return ((a.first<b.first) || (a.first==b.first && a.second>b.second));
    }
};
struct CompareS{
    bool operator()(pair<int, string> a, pair<int, string> b){
        return ((a.first<b.first) || (a.first==b.first && a.second>b.second));
    }
};


int main(){
    priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> minpq;
    priority_queue<pair<int, string>, vector<pair<int, string>>, CompareS> minSpq;
    minpq.push({2,11});
    minpq.push({5,10});
    minpq.push({5,13});

    cout<<minpq.top().second<<endl;
    
    minSpq.push({2,"AMAN"});
    minSpq.push({5,"AKSHIT"});
    minSpq.push({5,"NANDINI"});
    
    cout<<minSpq.top().second<<endl;
}