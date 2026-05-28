#ifndef _header_h_
#define _header_h_
#include <vector>
#include<queue>
using namespace std;

struct node{
    vector<int> board;
    int niv;
};

int C_star( node& a);
int g_star( node& a);

void afis(node& a);

void perspico(node start);

void expand(priority_queue<node, vector<node>, class compar>& A, const node& V);

struct compar{
    bool operator()(node& a, node& b)
    {
        return C_star(a) >= C_star(b);
    }
};

#endif