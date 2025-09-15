#include<bits/stdc++.h>
using namespace std;
int printNto1(int n)
{
    if(n==0) return 0;
    cout<<n<<" ";
    return printNto1(n-1);
}
int main()
{
    int n;cin>>n;
    printNto1(n);
    return 0;
}