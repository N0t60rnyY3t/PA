#include <iostream>
#include "header.h"
#include<vector>
using namespace std;

int main()
{
    int n,m;
    cout<<"citeste n si m"<<endl;
    cin>>n>>m;

    vector<vector<int>>L(n, vector<int>(n, INF));
    vector<vector<int>>P(n, vector<int>(n, -1));

    for(int i=0; i<n; i++) L[i][i]=0;

    for(int i=0; i<m; i++)
    {
        int x,y,z; 
        cin>>x>>y>>z;
        x--; y--;
        L[x][y]=z;
    }
    cout<<endl;

    fw(L,P);
    cout<<"drumuri: "<<endl;

    for (int i=0; i<n; i++) {
        for (int j=0; j<n;j++) {

            if (i!=j && L[i][j]<INF) {
                cout<<i+1<<"->"<<j+1<< ": ";
                afisd(i, j, P);
                cout<<" ("<<L[i][j]<<")\n";
            }
        }
    }


    return 0;
}