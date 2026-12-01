#include <bits/stdc++.h>
using namespace std;


long long n;


int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    for (int i = 2; i * i <= n; i++) 
    {
        if (n %i == 0) {
            cout << i << " " << n / i;
            return 0;

        }
    }


    cout << n << " " << 1;
}