#include <iostream>
#include "header.h"
using namespace std;

int main() {
    diagraf D;
    D.n = 6; 
    
    for(int i = 0; i < D.n; i++) {
        D.lad[i] = NULL;
        D.indegree[i] = 0;

    }
    
    muc(D, 0, 1);
    muc(D, 0, 2);
    muc(D, 1, 3);
    muc(D, 1, 4);
    muc(D, 2, 4);
    muc(D, 3, 5);
    muc(D, 4, 5);
    
    int rezultat[NMAX];
    topo(D, rezultat);
    
    cout << "topo: ";
    for(int i = 0; i < D.n; i++) {
        cout << rezultat[i] << " ";
    }
    cout << endl;
    
    return 0;
}