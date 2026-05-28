#include <iostream>
#include "header.h"
using namespace std;

void bkt(int s, int k, int r,int w[], int x[], int m, int n, int &nr)
{   nr++;
    if(k>=n) return;
    x[k]=1;
    if(s+w[k]==m) {afis(x,w,n); }
    else{
        if(s+w[k]+w[k+1]<=m)
            bkt(s+w[k], k+1, r-w[k], w, x, m, n, nr);
            
        x[k]=0;
        if(s+(r-w[k])>= m && s+w[k+1]<=m)
            bkt(s, k+1, r-w[k], w, x, m, n, nr);

    }
    
}

void afis(int x[], int w[], int n)
{
    for(int i = 0; i < n; i++)
        if(x[i] == 1)
            cout << w[i] << " ";
    cout << endl;
}

int sum(int w[], int n)
{
    int s = 0;
    for(int i = 0; i < n; i++)
        s += w[i];
    return s;
}