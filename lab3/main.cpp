#include <iostream>
#include "header.h"
#include <chrono>

using namespace std;

int main()
{
    int a[]={2,6,4,9,6,3,5,7,32};
    int n = sizeof(a) / sizeof(a[0]); 
    int t[9];
    //merge(a,0, n-1, t);
    //timer
        auto start = std::chrono::high_resolution_clock::now();
    quicksort1(a, 0,n-1);
    auto end = std::chrono::high_resolution_clock::now();

    auto duration = (end - start);
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(duration);
    //stop timer

    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";

    }

    cout<<"timpul de exec. este: "<<us.count()<<" ceva\n";

    cout<<endl;

    return 0;
}