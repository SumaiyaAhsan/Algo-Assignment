//count the number of digits
#include<bits/stdc++.h>
using namespace std;
int sum_of_digit(int n)
{
    if(n==0)return 0;
    return 1+sum_of_digit(n/10);
}
int main()
{
    int n;cin>>n;
    cout<<"Number of the digit:"<<sum_of_digit(n)<<endl;
    return 0;
}