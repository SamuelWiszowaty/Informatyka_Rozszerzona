#include <bits/stdc++.h>
using namespace std;

int n,pom,j=1,min1 = 0,zamiany = 0;
int t[10010];
bool zamiana = true;

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }
    for (int i =0; i < n-1; i++)
    {
        min1 = i;
        for (j=i+1;j < n;j++)
        {
            if (t[j] < t[min1])
                min1 = j;
        }
        if (min1 != i)
        {
            pom= t[i];
            t[i] = t[min1];
            t[min1] = pom;
            zamiany++;
        }
    }
    cout << zamiany;
}
