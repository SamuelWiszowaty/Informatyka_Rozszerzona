#include <bits/stdc++.h>
using namespace std;

long long t[100010];
long long n, mn, wynik = 10000000010;


int main()
{
    cin >> n;
    for (int i = 0; i <n; i++)
    {
        cin >> t[i];
    }

    mn = t[0];
    for (int i= 2; i < n; i++)
    {
        wynik = min(wynik, mn + t[i]);
        mn = min(mn, t[i-1]);
    }
    cout << wynik;
}