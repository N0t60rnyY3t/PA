#include <iostream>
#include "header.h"
using namespace std;

int C_star(node& a){ return a.niv; }

int g_star(node& a) { return a.board[0]; }

void afis(node& a)
{
    cout<<"solutia: ";
    for(int x:a.board) cout<<x<<" ";
    cout<<endl;
}

void expand(priority_queue<node, vector<node>, compar>& A, node& V)
{
    node fiu=V;
    fiu.niv++;
    if(fiu.board[0]>0) fiu.board[0]--;//cumva asa se genereaza copii in algoritmul asta. Puteam sa scriu oricare linie si sa aflu in mod diferit
    A.push(fiu);
}

void perspico (node start)
{
    priority_queue<node,vector<node>, compar> A;
    A.push(start);
    while(A.empty()==0)
    {
        node V=A.top();
        A.pop();
        if(g_star(V)==0) //la fel si aici. Puteam sa generez copii in mod total diferit. 
        {
            afis(V);
            return;
        }
        expand(A,V);
    }
    
    cout<<"nu exista sol"<<endl;

}