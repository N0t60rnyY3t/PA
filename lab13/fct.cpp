#include <iostream>
#include "header.h"
#include<vector>
#include <stdexcept>
using namespace std;


void fw(vector<vector<int>>& L, vector<vector<int>>& P) {
    int n = L.size();

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (i!=j && L[i][j]!=INF)
                P[i][j]=i;
            else
                P[i][j]=-1;
        }
    }

    // fw
    for (int k=0;k<n;k++) {
        for (int i=0; i<n;i++) {
            for (int j=0; j<n; j++) {

                if (L[i][k]==INF || L[k][j]==INF) continue;

                int aux=L[i][k]+L[k][j];

                if (aux<L[i][j]) {
                    L[i][j]=aux;
                    P[i][j]=P[k][j];
                }
            }
        }
    }
}

void afisd(int i, int j, vector<vector<int>>& P)
{
    if(i==j) {
        cout<<i+1;
        return;
    }
    
    vector<int> drum;
    int t=j;
    
    while(P[i][t]!=-1 && t!=i) {
        drum.push_back(t);
        t=P[i][t];
    }
    drum.push_back(t); //se afiseaza la sfarsit si i
    
    // afis invers
    for(int k=drum.size()-1; k>=0; k--) {
        cout<<drum[k]+1;
        if(k > 0) cout<<"->";
    }
}