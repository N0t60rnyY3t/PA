#ifndef header_h_
#define header_h_

#include <vector>
#include <queue>
using namespace std;
#include<climits>

const int INF = 1e9;

extern vector<int> D;
extern vector<vector<pair<int,int>>> vecini;

void dijkstra(int s, int n);
void afis(int x);

#endif