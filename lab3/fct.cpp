#include <iostream>
#include"header.h"
using namespace std;

void quicksort1(int a[], int p, int q)
{
	int k;
	if (p < q)
	{

		part(a, p, q, k);
		quicksort1(a, p, k - 1);
		quicksort1(a, k + 1, q);
	}
}



void part(int a[], int p, int q, int &k)
{
	int x = a[q];
	int i = p - 1;

	for (int j = p; j <= q; j++)
	{
		if (a[j] < x)
		{
			i++;
			int aux = a[i];
			a[i] = a[j];
			a[j] = aux;
		}
	}
	int aux = a[i + 1];
	a[i + 1] = a[q];
	a[q] = aux;
	k = i + 1;
}

void inter(int a[], int p, int q, int m, int t[])
{
    int i = p, j = m + 1, k = 0;
    
    while (i <= m && j <= q)
    {
        if (a[i] < a[j])
            t[k++] = a[i++];
        else
            t[k++] = a[j++];
    }
    
    while (i <= m)
    {
        t[k++] = a[i++];
    }
    
    while (j <= q)
    {
        t[k++] = a[j++];
    }
}

void merge(int a[], int p, int q, int t[])
{
    if (p < q)
    {
        int m = (p + q) / 2;
        merge(a, p, m, t);
        merge(a, m + 1, q, t);
        inter(a, p, q, m, t);
        
        for (int i = p; i <= q; i++)
        {
            a[i] = t[i - p];
        }
    }
}


void quicksort2(int a[], int p, int q)
{
	int k;
	while (p < q)
	{
		part(a, p, q, k);
		if (k - p > q - k)
		{
			quicksort2(a, k + 1, q);
			q = k - 1;
		}
		else
		{
			quicksort2(a, p, k - 1);
			p = k + 1;
		}
	}
}