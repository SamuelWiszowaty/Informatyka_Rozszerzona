#include <bits/stdc++.h>
using namespace std;

long long t[1010][1010]; 
int n;
long long s, w;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) 
    {
        for (int j = 1; j <= n; j++) {
            cin >> t[i][j];
        }
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < n; j++) {
            s = t[i][j] + t[i][j + 1] + t[i + 1][j] + t[i + 1][j + 1];
            if (s > w) 
            {
                w = s;
            }
        }
    }


    cout << w << endl;

}