#include<iostream>
#include<vector>
using namespace std;

int climb(int n){
    if (n<0) return 0;
    if (n==0 || n==1) return 1;
    return climb(n-1)+climb(n-2)+climb(n-3);
}

// Climbing stairs but some stairs are BLOCKED
int blockedClimb(int n, vector<bool> blocked){
    if (n<0 || blocked[n]) return 0;
    if (n==0) return 1;
    return blockedClimb(n-1, blocked) + blockedClimb(n-2, blocked);
}
// using Dynamic Programming

int blockedClimb(int n, vector<bool> blocked, vector<int> dp){
    if (n<0 || blocked[n]) return 0;
    if (n==0) return 1;
    if (dp[n]!=-1) return dp[n];
    return dp[n] = blockedClimb(n-1, blocked, dp) + blockedClimb(n-2, blocked, dp);
}

int minCostClimbingStairs(vector<int>& cost) {
        int s1 = cost[0], s2 = cost[1], curr;
        for (int i = 2; i<cost.size(); i++){
            curr = cost[i] + min(s1, s2);
            s1 = s2;
            s2 = curr;
        }
        return min(s1, s2);
    }




int main(){
    cout<<climb(5)<<"\n";
    int n, k;
    cin>>n>>k;
    vector<bool>  blocked(n+1, false);  // false means NOT blocked
    int s;
    for (int j=0; j<k; j++){
        cin>>s;
        blocked[s]=true;
    }
    vector<int> dp(n+1, -1);
    cout<<blockedClimb(n, blocked, dp);
}