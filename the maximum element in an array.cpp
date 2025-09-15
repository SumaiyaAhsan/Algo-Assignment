#include<bits/stdc++.h>
using namespace std;
int max_element(int arr[],int n,int i)
{
    if(i==n-1) return arr[i];
    return max(arr[i],max_element(arr,n,i+1));

}
int main()
{
     int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Maximum element of arr:"<<max_element(arr,n,0);
    cout<<endl;
    return 0;
}