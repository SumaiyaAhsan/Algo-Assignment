#include <bits/stdc++.h>
using namespace std;
int dp[1001][1001];

int knapsack_01(int n,int w,int profit[],int wt[]) 
{
    if (n==0 ||w==0) return 0;
    if (dp[n][w]!=-1) return dp[n][w];
    if (wt[n-1]>w)
        return dp[n][w]=knapsack_01(n-1,w,profit,wt);
    else
            dp[n][w]=max(knapsack_01(n-1,w,profit,wt),
            profit[n-1]+knapsack_01(n-1,w-wt[n-1],profit,wt));
            return dp[n][w];
        
}
int main() {
    int T;
    cin >> T;
    for (int t=1;t<=T;t++) {
        int N,K;
        cin >>N>>K;
        int profit[N],wt[N];
        for (int i=0;i<N;i++) {
            cin>>wt[i]>>profit[i];
        }
        memset(dp,-1,sizeof(dp));
        int result=knapsack_01(N,K,profit,wt);
        cout << "Case "<< t << ": " << result<< "\n";
    }

    return 0;
}