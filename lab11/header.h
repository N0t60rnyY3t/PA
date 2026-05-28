#ifndef _header_h_
#define _header_h_

const int NMAX=6;

struct nod{
    int data;
    nod* urm;
};

struct diagraf{
    int n;
    nod* lad[NMAX];
    int indegree[NMAX];
};


void topo(diagraf D, int rez[]);
void muc(diagraf& D, int sursa, int destinatie);

#endif