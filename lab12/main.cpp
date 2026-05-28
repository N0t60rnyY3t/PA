#include <iostream>
#include "header.h"
using namespace std;

int main()
{
    int n = 4;

    vecini = {
    {{1,2},{2,5}},
    {{2,1},{3,4}},
    {{3,1}},
    {}
};

    dijkstra(0, n);

    for(int i = 0; i < n; i++){
    cout << "nod " << i << " dist=" << D[i] << " path: ";
    afis(i);
    cout << "\n";
}

    return 0;
}