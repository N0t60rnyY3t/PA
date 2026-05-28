#include<iostream>
#include "header.h"
using namespace std;


int main()
{
    int val=0;
    int n, m;
    cout<<"citeste nr obiecte si masa maxima: ";
    cin>>n>>m;
    double w[n], p[n],x[n];
    cout<<"citeste greutatea si pretul: ";
    for(int i=0; i<n;i++)
    {
        cout<<"greutatea: ";
        cin>>w[i];
        cout<<"pretul: ";
        cin>>p[i];
    }

    rucsac(w,p,n,m,x);
    for(int i=0; i<n; i++)
    cout<<x[i]<<" ";
    cout<<endl;

    for(int i=0; i<n; i++)
    {
        val+=x[i]*p[i];
    }

    return 0;
}