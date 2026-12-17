#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>> adjList, int start){
    int n = adjList.size();
    vector<bool> visited(n);
    vector<int> distance(n, -1);
    vector<int> pred(n, -1);
    queue<int> q;

    q.push(start);
    visited[start] = true;
    distance[start] = 0;
    
    while (!q.empty()){
        int u = q.front();
        q.pop();
        cout<<u<<" ";
        for (int v : adjList[u]){
            if (visited[v]==false){
                visited[v] = true;
                distance[v] = distance[u] + 1;
                pred[v] = u;
                q.push(v);
            }
        }
    }
    return;    
}

int main(){
    vector<pair<int,int>> edges;
    vector<vector<int>> adj = {{ 1 ,  3 }, { 0 ,  2 ,  3 ,  5 }, { 1 , 3 , 4 , 5 }, { 0 ,  1 ,  2 ,  4 }, { 3 ,  6 }, { 1 }, { 1 ,  4 }};
    bfs(adj, 0);
}