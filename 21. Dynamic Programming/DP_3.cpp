#include<iostream>
#include<vector>
using namespace std;

/* 2) House Robber - II
int rob(vector<int>&nums){
    int n =nums.size();
    if (n==1){
        return nums[0];
    }
    if (n == 2){
        return max(nums[0],nums[1]);
    }

    vector<int>dp1(3);
    dp1[0]=0;
    dp1[1]=nums[0];
    dp1[2]=max(nums[0],nums[1]);

    for (int i = 2; i < n-1; i++){
        dp1[0]=dp1[1];
        dp1[1]=dp1[2];
        dp1[2]=max(nums[i]+dp1[0],dp1[1]);
    }

    int result1= dp1[2];
    
    vector<int>dp2(3);
    dp2[0]=0;
    dp2[1]=nums[1];
    dp2[2]=max(nums[1],nums[2]);

    for (int i = 3; i < n; i++){
        dp2[0]=dp2[1];
        dp2[1]=dp2[2];
        dp2[2]=max(nums[i]+dp2[0],dp2[1]);
    }
    
    int result2= dp2[2];
    
    return max(result1,result2);
    
}
int main(){
    vector<int>house ={2,3,2};
    cout<<rob(house)<<endl;
    vector<int>house1 {1,2,1,1};
    cout<<rob(house1);
}
*/

/* 1) House Robber - I
int rob(vector<int> &nums){
    int n = nums.size();

    if (n==0){
        return 0;
    }
    if (n==1){
        return nums[0];
    }
    if (n == 2){
        return max(nums[0],nums[1]);
    }
    
    vector<int>dp(3);
    dp[0]=0;
    dp[1]=nums[0];
    dp[2]=max(nums[0],nums[1]);

    for (int i = 2; i < n; i++){
        dp[0]=dp[1];
        dp[1]=dp[2];
        dp[2]=max((nums[i]+dp[0]),(dp[1]));
    }
    return dp[2];
}
int main(){
    vector<int>house ={10,2,3,7,9};
    cout<<rob(house)<<endl;
    vector<int>house1 ={1,7,2,3,1,9};
    cout<<rob(house1);
}
*/

/* Bottom Appraoch 
int rob(vector<int> &nums){
    int n = nums.size();

    if (n==0){
        return 0;
    }
    if (n==1){
        return nums[0];
    }
    if (n == 2){
        return max(nums[0],nums[1]);
    }
    
    vector<int>dp(n,-1);
    dp[0]=nums[0];
    dp[1]=max(nums[0],nums[1]);

    for (int i = 2; i < dp.size(); i++){
        dp[i]= max((nums[i]+dp[i-2]),(dp[i-1]));
    }
    return dp[dp.size()-1];
}
int main(){
    vector<int>house ={10,2,3,7,9};
    cout<<rob(house)<<endl;
    vector<int>house1 ={1,7,2,3,1,9};
    cout<<rob(house1);
}
*/

/* Top Down Approach 
int maxAmount(vector<int>&nums , int n,vector<int>&dp){
    if (n == 0){
        return nums[0];
    }
    if (n == 1){
        return max(nums[0],nums[1]);
    }
    if (dp[n]!= -1){
        return dp[n];
    }
    

    return dp[n]= max((nums[n]+maxAmount(nums,n-2,dp)),(maxAmount(nums,n-1,dp)));
}
int rob(vector<int>&house){
    int n = house.size();
    vector<int>dp(n,-1);
    return maxAmount(house,n-1,dp);
}
int main(){
    vector<int>house ={10,2,3,7,9};
    cout<<rob(house)<<endl;
    vector<int>house1 ={1,7,2,3,1,9};
    cout<<rob(house1);
}
*/

/* Recursive Approach 
int maxAmount(vector<int>&nums , int n){
    if (n == 0){
        return nums[0];
    }
    if (n == 1){
        return max(nums[0],nums[1]);
    }

    return max((nums[n]+maxAmount(nums,n-2)),(maxAmount(nums,n-1)));
}
int rob(vector<int>&house){
    int n = house.size();
    return maxAmount(house,n-1);
}
int main(){
    vector<int>house ={10,2,3,7,9};
    cout<<rob(house)<<endl;
    vector<int>house1 ={1,7,2,3,1,9};
    cout<<rob(house1);
}
*/