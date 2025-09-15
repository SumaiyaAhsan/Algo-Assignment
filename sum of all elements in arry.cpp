#include<bits/stdc++.h>
using namespace std;
int sum_of_element(int arr[],int n,int i)
{
    if(i>=n) return 0;
    return  arr[i]+sum_of_element(arr,n,i+1);
}
int main()
{
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"sum of element:"<<sum_of_element(arr,n,0);
    cout<<endl;
    return 0;
}