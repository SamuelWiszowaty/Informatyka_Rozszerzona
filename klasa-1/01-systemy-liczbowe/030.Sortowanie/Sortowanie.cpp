#include <bits/stdc++.h>
using namespace std;

int n,pom,j=1;
int t[10010];
bool zamiana = true;

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }
    while(zamiana)
    {
        zamiana = false;
        for (j = 0; j < n-1; j++)
        {
            if (t[j] > t[j+1])
            {
                pom = t[j];
                t[j] = t[j+1];
                t[j+1] = pom;
                zamiana = true;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << t[i] << " ";
    }
}
