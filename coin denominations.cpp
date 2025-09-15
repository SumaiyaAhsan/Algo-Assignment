#include<bits/stdc++.h>
using namespace std;
#define max 100
int dp[max][max];
int counts(int coins[],int m,int N)
{
    if(N==0) return dp[m][N]=1;
    if(m==0|| N<0) return dp[m][N]=0;
    if(dp[m][N]==-1)
      return counts(coins,m,N-coins[m-1])+counts(coins,m-1,N);
    return dp[m][N];

}
int main()
{
    int coins[]={1,3,4,5,10};
    int N=13;
    int m=5;
    memset(dp,-1,sizeof(dp));
    cout<<"Total number of ways: "<<counts(coins,m,N)<<endl;
    return 0;
}