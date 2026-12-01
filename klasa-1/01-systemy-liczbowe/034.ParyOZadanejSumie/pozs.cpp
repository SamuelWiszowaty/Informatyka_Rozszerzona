#include <bits/stdc++.h>
using namespace std;

long long z[1000010];//z to jakby tablica ktora zlicza
int n;
long long k, x, w,p;//w to wynik, a p to potrzebna liczba


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >>n >> k;

    for (int i = 0; i < n; i++) {
        cin >> x;
        p = k - x;
        w += z[p];
        z[x]++;
    }
    
    cout << w << endl;
}