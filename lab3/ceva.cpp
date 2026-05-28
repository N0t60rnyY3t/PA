void inter(int a[], int b[], int n, int m, int t[])
{
    int i=0, j=0, k=0;
    while(i<n && j<m)
    {
        if(i<n && j<m)
            t[k++]=a[i++];
        else{
            t[k++]=b[j++];
        }
    }
    while(i<n)
    {
        t[k++]=a[i++];
    }
    while(j<m)
    {
        t[k++]=b[j++];
    }
}