#include<bits/stdc++.h>
using namespace std;
int reverse_string(string st,int start,int end)
{
    if(end<0) return 0;
    cout<<st[end];
    return reverse_string(st,start,end-1);
}
int main()
{
    string st;cin>>st;
    reverse_string(st,0,st.length()-1);
    cout<<endl;
   return 0;
}