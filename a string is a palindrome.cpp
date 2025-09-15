//a string is a palindrome.
#include<bits/stdc++.h>
using namespace std;
int palindrome(string st,int start,int end)
{
   if(start>=end) return 1;
   if(st[start]!=st[end]) return 0;
   return palindrome( st,start+1,end-1);
}
int main()
{
    string st;
    cin>>st;
    int word=palindrome( st,0,st.length()-1);
   if(word==1)cout<<"palindrome"<<endl;
   else{
    cout<<"Not a palindrome word"<<endl;
   }

    return 0;
}