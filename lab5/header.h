#ifndef _header_h_
#define _header_h_

struct nod{
    int val;
    nod *stg, *drt;
};

struct compare{
    bool operator()(nod *a, nod*b)
    {
        return (a->val > b->val);
    }
};

int calcLEP(nod* root, int dim);
void printTree(nod* root);

#endif