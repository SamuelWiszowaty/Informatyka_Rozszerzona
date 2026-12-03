#include <iostream>
using namespace std;

long long n,wynik=0;
long long t[1000010], z[1000010];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    for(int i =0; i<n; i++)
    {
        cin >> t[i];
        z[t[i]]++;
    }
    for(int i = 1; i<=1000000; i++)
    {
        if(z[i] == 1)
        wynik++;
    }

    cout << wynik;
}

