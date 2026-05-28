#include <iostream>
#include <queue>
#include<vector>
#include "header.h"
using namespace std;

int calcLEP(nod* root, int dim)
{
    if(!root) return 0;
    if(!root->stg && !root->drt)
        return root->val*dim;

    return calcLEP(root->stg, dim+1) + calcLEP(root->drt, dim+1);

}

void printTree(nod* root)
{
    if(!root) return;

    cout<<"nod: "<<root->val<<" ";
    if(root->stg || root->drt)
    {
        if(root->stg) cout<< root->stg->val<<" ";
        else cout<<"null";
    
    if(root->drt) cout<<root->drt->val<<" ";
    else cout<<"null";
    }
    cout<<endl;

    printTree(root->stg);
    printTree(root->drt);
}