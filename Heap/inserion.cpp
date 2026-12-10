#include <bits/stdc++.h>
using namespace std;
void Makeheap (int A[], int n, int x)
{
    A[n] = x;
    int i = n;
    while(i > 0 && A[i] > A[(i-1)/2])
    {
        swap(A[i], A[(i-1)/2]);
        i = (i-1)/2;
    }
    n++;

}
inline void print(int A[], int n)
{
    for(int i = 0; i < n; i++)
        cout << A[i] << " ";
    cout << endl;
}

