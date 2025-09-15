#include<bits/stdc++.h>
using namespace std;
int LCS(string &st1,string &st2,int n,int m)
{
     if(n==0 ||m==0) return 0;
     if(st1[n-1]==st2[m-1])
        return 1+LCS(st1,st2,n-1,m-1);
    else{
        return max(LCS(st1,st2,n-1,m),LCS(st1,st2,n,m-1));


    }
}

int main()
{
    string st1;
    string st2;
    cin>>st1>>st2;
    int n=st1.length();
    int m=st2.length();
    cout<<"Length:"<<LCS(st1,st2,n,m)<<endl;
    return 0;
}