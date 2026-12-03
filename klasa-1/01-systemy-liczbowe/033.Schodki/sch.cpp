#include <bits/stdc++.h>
using namespace std;

long long M = 1000000007;
long long a = 1, b = 1, c;
int n;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i = 2; i <= n; i++) {
        c = (a + b) % M;
        a = b;
        b = c;
    }

    cout << b << endl;
}