#include <bits/stdc++.h>
using namespace std;

int n;
long long t[100010];
long long m,w = 10000000000;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) 
    {
        cin >> t[i];
    }

    m = t[2];
    for (int b = 5; b <= n - 3; b++) {
        if (t[b - 3] < m) {
            m = t[b - 3];
        }
        if (m + t[b] < w) {
            w = m + t[b];
        }
    }

    cout << w;
} 