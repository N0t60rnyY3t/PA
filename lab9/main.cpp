#include <iostream>
#include "header.h"
using namespace std;

int main()
{
    int n=25;
    int m=50;
    int w[n];
    for(int i=1; i<=25; i++)
        w[i]=i+1;
    int x[25]={0};

    int nr=0;
    int r=sum(w,n);
    bkt(0,0,r,w,x,m,n,nr);
    cout<<nr<<endl;

    return 0;
}