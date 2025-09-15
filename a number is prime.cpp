#include<bits/stdc++.h>
using namespace std;
int check_prime(int n,int i=2)
{
    if(n<=1) return 0;
    if(i*i>n) return 1;
    if(n%2==0) return 0;
    return check_prime(n,i+1);
}

int main()
{
    int n;cin>>n;
    if(check_prime(n))
    {
      cout<<"prime number"<<endl;
    }
    else{
        cout<<"not a prime number"<<endl;
    }
    return 0;
}