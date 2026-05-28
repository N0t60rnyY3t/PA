#include <iostream>
#include <queue>
#include<vector>
#include "header.h"
using namespace std;

int main()
{
    priority_queue <nod*, vector<nod*>, compare >B;
    int n,val;
    cout<<"nr de frunze: ";
    cin>>n;
    cout<<"valorile: ";
    for (int i=0; i<n; i++)
    {
        cin>>val;
        nod* t=new nod;
        t->val=val;
        t->stg=nullptr;
        t->drt=nullptr;
        B.push(t);
    }

    while(B.size()>1)
    {
        nod*t1=B.top();
        B.pop();
        nod*t2=B.top(); B.pop();

        nod*t=new nod;
        t->val=t1->val+t2->val;
        t->stg=t1;
        t->drt=t2;
        B.push(t);
    }
        nod*root=B.top();
        printTree(root);
        int lep=calcLEP(root, 0);
        cout<<"lep-ul: "<<lep<<endl;
    

    return 0;
}