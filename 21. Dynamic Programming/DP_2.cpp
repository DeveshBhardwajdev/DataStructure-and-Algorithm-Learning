#include<iostream>
#include<vector>
using namespace std;

/* 2) Min Cost of Climbing Stairs */

/* Space Optimized Appraoch */
int minCostClimbingStairs(vector<int>&cost){
    int n = cost.size();
    if(n<=1){
        return 0;
    }
    vector<int>dp(3);
    dp[0]=0;
    dp[1]=0;
    dp[2]=min((cost[0]+dp[0]),(cost[1]+dp[1]));
    for (int i = 3; i <=n; i++){
        dp[0]=dp[1];
        dp[1]=dp[2];
        dp[2]=min((cost[i-1]+dp[1]),(cost[i-2]+dp[0]));
    }
    return dp[2];
}
int main(){
    vector<int>cost = {10,15,25};
    cout<<minCostClimbingStairs(cost);
}

/* Bottom Up Approach 
int minCostClimbingStairs(vector<int>&cost){
    int n = cost.size();
    vector<int>dp(n+1,-1);
    dp[0]=0;
    dp[1]=0;
    for (int i = 2; i <= n; i++){
        dp[i]= min((cost[i-1]+dp[i-1]),(cost[i-2]+dp[i-2]));
    }
    return dp[n];
}
int main(){
    vector<int>cost ={10,15,20};
    cout<<minCostClimbingStairs(cost);
}
*/

/* Top Down Approach 
int minCost(vector<int>&cost , int n,vector<int>&dp){
    if (n<=1){
        return 0;
    }

    if (dp[n] != -1){
        return dp[n];
    }
    
    return dp[n]= min((cost[n-1]+minCost(cost,n-1,dp)),(cost[n-2]+minCost(cost,n-2,dp)));
    
}
int minCostClimbingStairs(vector<int>&cost){
    int n = cost.size();
    vector<int>dp(n+1,-1);
    return minCost(cost,n,dp);
}
int main(){
    vector<int> cost = {10,15,20};
    cout<<minCostClimbingStairs(cost);
}
*/

/* Recursive Appraoch 
int minCost(vector<int>&cost, int n){
    if (n <=1){
        return 0;
    }

    return min((cost[n-1]+minCost(cost,n-1)),(cost[n-2]+minCost(cost,n-2)));
}
int main(){
    vector<int>cost ={10,15,20};
    int n = cost.size();
    cout<<minCost(cost,n);
}
*/

/* 1) Climbing Stairs */
/* Space Optimized Appraoch 
int climbingStairs(int n){
    if(n<=2){
        return n;
    }
    vector<int>dp(3);
    dp[0]=0;
    dp[1]=1;
    dp[2]=2;
    for (int i = 3; i <= n; i++){
        dp[0]=dp[1];
        dp[1]=dp[2];
        dp[2]=dp[0]+dp[1];
    }
    return dp[2];
}
int main(){
    cout<<climbingStairs(5);
}
*/

/* Bottom  Up Approach 
int climbingStairs(int n){
    vector<int>dp(n+1,-1);
    dp[0]=0;
    dp[1]=1;
    dp[2]=2;
    for (int i = 3; i <= n; i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}
int main(){
    cout<<climbingStairs(5);
}
*/

/* Top Down Appraoch 
int climb(int n , vector<int>&dp){
    if (n<=2){
        return n;
    }

    if (dp[n]!= -1){
        return dp[n];
    }
    return dp[n] = climb(n-1,dp)+climb(n-2,dp);
}
int climbingStairs(int n){
    vector<int>dp(n+1,-1);
    return climb(n,dp);
}
int main(){
    cout<<climbingStairs(5);
}
*/

/* Recursive Apprach 
int climb(int n){
    if (n<=2){
        return n;
    }

    return climb(n-1)+climb(n-2);
}

int main(){
    cout<<climb(5);
}
*/