#include<bits/stdc++.h>
using namespace std;
int sum_of_number(int n)
{
    if(n==0) return 0;
    return n+sum_of_number(n-1);
}
int main()
{
    int n;cin>>n;
    cout<<"Total Sum:"<<sum_of_number(n)<<endl;
    return 0;
}