#include <iostream>
#include "header.h"
#include <chrono>
#include <random>

using namespace std;

int main()
{
    int n=16384;
    int v[16384];
    cout << "vector random: ";
    //cin >> n;
    if (!put2(n))
        cout << "nu e putere de 2!";
    else
    {
        // for (int i = 0; i < n; i++)
        //     cin >> v[i];
        cit(v,n);
        auto start = std::chrono::high_resolution_clock::now();
        batcher(v, 0, n, 0);
        auto end = std::chrono::high_resolution_clock::now();

        auto duration = (end - start);
        auto us = std::chrono::duration_cast<std::chrono::microseconds>(duration);

        cout << "vectorul dupa batcher sort: \n";

        //afis(v, n);

        cout << "\ntimpul de exec. pentru vectorul de mai sus: " << us.count() << "ceva\n";
    }

    cout << "\nScrie vector crecator\n";
    //cin >> n;
    if (!put2(n))
        cout << "nu e putere de 2!";
    else
    {
        cit1(v, n);

        auto ceva = std::chrono::high_resolution_clock::now();
        batcher(v, 0, n, 0);
        auto sfarsit = std::chrono::high_resolution_clock::now();

        auto durata = (sfarsit - ceva);
        auto tot = std::chrono::duration_cast<std::chrono::microseconds>(durata);
        //afis(v, n);
        cout << "\ntimpul de exec. pentru vectorul de mai sus: " << tot.count() << "ceva\n";
        cout << endl;
    }

    cout << "\nScrie vector desc";
    //cin >> n;
    if (!put2(n))
        cout << "nu e putere de 2!";
    else
    {
        cit2(v, n);

        auto incep = std::chrono::high_resolution_clock::now();
        batcher(v, 0, n, 0);
        auto sf = std::chrono::high_resolution_clock::now();

        auto timp = (sf - incep);
        auto tot2 = std::chrono::duration_cast<std::chrono::microseconds>(timp);
       // afis(v, n);
        cout << "\ntimpul de exec. pentru vectorul de mai sus: " << tot2.count() << "ceva\n";
        cout << endl;
    }
    return 0;
}