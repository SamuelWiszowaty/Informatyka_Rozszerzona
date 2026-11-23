#include <bits/stdc++.h>
using namespace std;

int n,ILE= 0;
long long t[10010];

int main()
{
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }

    sort(t,t + n);

    for (int i = 0; i< n; i++)
    {
        if (i == 0 || t[i] != t[i - 1] )
        {
            ILE++;

        }
    }

    cout << ILE << endl;

}