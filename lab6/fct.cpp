#include<iostream>
#include <algorithm>
#include "header.h"
using namespace std;


void rucsac(double w[], double p[], int n, int m,double x[])
{
    obiect*o=new obiect[n];
    double c=0;

    for(int i=0; i<n; i++)
    {
        o[i].w=w[i];
        o[i].p=p[i];
        o[i].r=p[i]/w[i];
        o[i].index=i;
    }

    batcher(o,0,n,0);

for(int i=0; i<n && c<m; i++)
{
    if(c+o[i].w <= m)
    {
        c+=o[i].w;
        x[o[i].index]=1;
    }
    else{
        x[o[i].index]=(m-c)/o[i].w;
        c=m;
    }

}

}

void batcher(obiect a[], int i, int d, bool ok)
{
    if(d==2)
        swapceva(a[i], a[i+1], ok);
    else{
        batcher(a, i, d/2, 0);
	batcher(a,i+d/2, d/2, 1);
        sortbit(a,i,d,ok);
    }
}

void sortbit(obiect v[], int i, int d, bool ok)
{
    if(d==2){
        swapceva(v[i], v[i+1], ok);
        return;
    }
    for(int j=0; j<d/2; j++)
	swapceva(v[i+j], v[i+j+d/2], ok);
    sortbit(v,i,d/2,ok);
    sortbit(v, i+d/2, d/2,ok);
}

void swapceva(obiect &x, obiect &y, bool ok)
{
    if(!ok)
    {
        if(x.r > y.r) swap(x,y);
    }
    else
    {
        if(x.r < y.r) swap(x,y);
    }
}
