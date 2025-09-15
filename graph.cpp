#include<bits/stdc++.h>
using namespace std;
int graph[10][10];

int main()
{
    int vertex,edge;
    cin>>vertex>>edge;
    int begin,end;
    for(int i=0;i<edge;i++)
    {
       cin>>begin>>end;
       graph[begin][end]=1;
       graph[end][begin]=1;
    }
    for(int i=0;i<vertex;i++)
    {
        for(int j=0;j<vertex;j++)
        {
            cout<<graph[i][j];
        }
        cout<<endl;

    }

      
    return 0;
}