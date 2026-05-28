#ifndef _header_h_
#define _header_h_

struct obiect{
    double w,p,r;
    int index;
};

void rucsac(double w[], double p[], int n, int m,double x[]);
void sort(double o[], int n);
void swapceva(int &x, int &y, bool ok);
void sortbit(int v[], int i, int d, bool ok);
void batcher(int a[], int i, int d, bool ok);

#endif