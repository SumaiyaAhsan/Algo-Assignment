#include<bits/stdc++.h>
using namespace std;
struct item{
    int profit;
    int wt;
    item(int profit,int wt)
    {
        this->profit=profit;
        this->wt=wt;
    }
};
bool cmp(struct item a,struct item b)
{
    double r1=(double)a.profit/(double)a.wt;
    double r2=(double)b.profit/(double)b.wt;
    return r1>r2;
}

int knapsack01(item arr[],int n,int cap)
{
    sort(arr,arr+n,cmp);
    double final_val=0.0;
    
    for(int i=0;i<n;i++)
    {
        if(arr[i].wt<=cap)
        {
            final_val=final_val+arr[i].profit;
            cap=cap-arr[i].wt;
        }
        else
        {
           final_val=final_val+arr[i].profit*cap/arr[i].wt;
           break;
        }


    }
    return final_val;
    

}

int main()
{
    int cap=100;
    int n=7;
    item arr[7]={{0,0},{0,0},{0,0},{0,0},{0,0},{0,0},{0,0}};
    for(int i=0;i<n;i++)
    {
        cin>>arr[i].profit>>arr[i].wt;
    }
    cout<<knapsack01(arr,n,cap);

    return 0;
}