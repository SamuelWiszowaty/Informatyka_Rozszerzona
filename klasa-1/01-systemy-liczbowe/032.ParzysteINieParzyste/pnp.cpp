#include <bits/stdc++.h>
using namespace std;

int n;
long long x;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x % 2 == 0) 
        {
            cout << "parzysta" << endl;
        } 
        else 
        {
            cout << "nieparzysta" << endl;
        }
    }
    
}