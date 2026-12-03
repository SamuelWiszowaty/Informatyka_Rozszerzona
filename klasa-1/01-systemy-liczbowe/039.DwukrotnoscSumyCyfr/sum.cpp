#include <iostream>
using namespace std;

long long n, x, k = 1, d, s;
int t[400];

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> x;

    while (k < n) 
    {
        if (x < 400) 
        {
            if (t[x] > 0) 
            {
                d = k - t[x];
                n = k + (n - k) % d;
            }
            t[x] = k;
        }

        if (k < n) {
            s = 0;
            while (x > 0)
            {
                s += x % 10;
                x /= 10;
            }
            x = 2 * s;
            k++;
        }
    }

    cout << x;
    //idea przyspieszenia zadania w porownaniu do pierwszej wesji
    //byla wymyslona z ai
}