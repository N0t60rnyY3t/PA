#include <iostream>
#include <queue>
#include "header.h"
using namespace std;

void topo(diagraf D, int rez[])
{
    queue<int> c;
    int index = 0;
    
    for(int i = 0; i < D.n; i++) {
        if(D.indegree[i] == 0) {
            c.push(i);
        }
    }
    
    while(!c.empty()) {
        int u = c.front();
        c.pop();
        
        rez[index++] = u;  
        
        nod* p = D.lad[u];
        while(p != NULL) {
            int v = p->data;              
            D.indegree[v]--; 
            
            if(D.indegree[v] == 0) {
                c.push(v);  
            }
            
            p = p->urm;
        }
    }
    
    if(index != D.n) { //gen n-am vizitat toate nodurile 
        cout << "cicluri bro!" << endl;
    }
}

void muc(diagraf& D, int x, int y) {
    nod* nou = new nod;
    nou->data = y;
    nou->urm = D.lad[x]; //leaga noul nod de lista asta
    D.lad[x] = nou;//update capul
    D.indegree[y]++;
}