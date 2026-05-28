// #include "header.h"
// #include<iostream>
// #using namespace std;

// vector<int> D; //dist min de la sursa la fiec nod
// vector<vector<pair<int,int>>> vecini; //prostia asta lunga e lista de adiacenta a grafului
// //fiecare pereche nod-cost

// void dijkstra(int s, int n) //s-nod sursa; n-nr de noduri 
// {
//     priority_queue<pair<int,int>,//coada de prioritati
//                    vector<pair<int,int>>,//pereche distanta-nod
//                    greater<pair<int,int>>> c;//greater face ca cel mai mic cost sa fie in vf

//     for(int i = 0; i < n; i++)
//         D.push_back(INF);

//     D[s] = 0;
//     c.push({0, s});

//     while(!c.empty())
//     {
//         int v = c.top().second;
//         int dist = c.top().first;
//         c.pop();

//         if(dist != D[v]) continue; //optimizare - ignora intratile vechi din coada. Gen daca gaseste un drum mai bun il pune pe ala 
//         //o traducere ar fi: daca dist din coada nu mai e egala cu dist actuala din D[] atunci e o var veche -> ignor


//         for(auto j : vecini[v])
//         {
//             int nod = j.first;
//             int cost = j.second;

//             if(D[v] + cost < D[nod])
//             {
//                 D[nod] = D[v] + cost;
//                 c.push({D[nod], nod});
//             }
//         }
//     }
// }

#include<iostream>
#include <vector>
#include<queue>
#include "header.h"
using namespace std;

vector<int> D; 
vector<int> P;//vector de parinti
vector<vector<pair<int,int>>> vecini; 


void dijkstra(int s, int n) 
{
    priority_queue<pair<int,int>,
                   vector<pair<int,int>>,
                   greater<pair<int,int>>> c;

    D.assign(n,INF);
    P.assign(n,-1);

    D[s] = 0;
    c.push({0, s});

    while(!c.empty())
    {
        int v =c.top().second;
        int dist= c.top().first;
        c.pop();

        if(dist!=D[v]) continue;  


        for(auto j : vecini[v])
        {
            int nod =j.first;
            int cost= j.second;

            if(D[v]+cost< D[nod])
            {
                D[nod]=D[v]+cost;
                P[nod] =v;
                c.push({D[nod], nod});
            }
        }
    }
}

void afis(int x)
{
    if(x == -1) return;

    afis(P[x]);   
    cout<<x<<" ";
}