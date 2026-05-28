#include <iostream>
#include <algorithm>
#include "header.h"
using namespace std;

void swapceva(int &x, int &y, bool ok)
{
    if(!ok)
    {
        if(x>y) swap(x,y);
    }
    else{
        if(x<y) swap(x,y);
    }
}

void sortbit(int v[], int i, int d, bool ok)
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

void batcher(int a[], int i, int d, bool ok)
{
    if(d==2)
        swapceva(a[i], a[i+1], ok);
    else{
        batcher(a, i, d/2, 0);
        batcher(a,i+d/2, d/2, 1);
        sortbit(a,i,d,ok);
    }
}

void cit(int v[], int n)
{
    for(int i=0; i<n; i++)
    {
        int randomNum = rand() % 101;
        v[i]=randomNum;

    }
}

void cit1(int v[], int n)
{
    for(int i=0; i<n;i++) v[i]=i;
}

void cit2(int v[], int n)
{
    for(int i=n-1; i>=0;i--) v[i]=i;
}

void afis(int v[], int n)
{
    for(int i=0; i<n; i++) cout<<v[i]<<" ";
}

bool put2(int n)
{

    return (n > 0) && ((n & (n - 1)) == 0);
}