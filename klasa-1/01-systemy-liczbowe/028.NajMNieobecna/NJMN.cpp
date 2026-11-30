#include <bits/stdc++.h>
using namespace std;

bool wystapila[1000010];
int n,x;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i =0; i < n; i++) 
    {
        cin >> x;
        wystapila[x] = true;
    }

    for (int i = 1; i < 1000002; i++) {
        if (wystapila[i] == false) {
            cout << i;
            return 0;
        }
    }

}