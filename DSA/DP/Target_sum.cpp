#include<iostream>
#include<vector>
using namespace std;

int FindSubset(vector<int>&val,vector<vector<int>>&dp,int ind,int sum){
    if(sum==0)return 1;
    if(ind<0 || sum<0)return 0;
    if(dp[ind][sum]!=-1)return dp[ind][sum];
    return dp[ind][sum]=FindSubset(val,dp,ind-1,sum-val[ind])+FindSubset(val,dp,ind-1,sum);
}


int main(){
    vector<int>val={4,2,7,1,3};
    int n=val.size();
    int target=6;
    vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
    cout<<FindSubset(val,dp,n-1,target);
    return 0;
}

