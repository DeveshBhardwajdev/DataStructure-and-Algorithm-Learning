#include<iostream>
#include<vector>
using namespace std;

/* 4)Space Opimization for fibonacci */
int fib(int n){
    if (n <=1){
        return n;
    }
    if (n == 2){
        return 1;
    }

    vector<int>dp(3);
    dp[0]=0;
    dp[1]=1;
    dp[2]=1;

    for (int i = 3; i <= n; i++){
        dp[0]=dp[1];
        dp[1]=dp[2];
        dp[2]=dp[0]+dp[1];
    }
    return dp[2];
}
int main(){
    cout<<fib(6);
}


/* 3) Bottom Up Approach 
int fib(int n){
    if(n<=1){
        return n;
    }

    vector<int>dp(n+1);

    dp[0]=0;
    dp[1]=1;

    for (int i = 2; i <= n; i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}
int main(){
    cout<<fib(6);
}
*/

/* 2) Top Dowm Approach of Fibonacci Series 

int fibonacci(int n , vector<int>&dp){
    
    if (n <= 1){
        return n;
    }
    if (dp[n] != -1){
        return dp[n];
    }
    
    return dp[n] = fibonacci(n-1,dp) + fibonacci(n-2,dp);
}
int fib(int n){
    vector<int>dp(n+1,-1);
    return fibonacci(n,dp);
}

int main(){
    cout<<fib(6);
}
*/

/* 1) Recursive Appraoch of Fibonacci Series 
int fib(int n){
    if (n <=1){
        return n;
    }
    return fib(n-1)+fib(n-2);
}

int main(){
    cout<<fib(5);
}
*/