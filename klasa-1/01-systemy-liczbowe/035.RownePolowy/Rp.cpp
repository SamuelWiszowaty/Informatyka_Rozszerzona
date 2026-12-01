#include <bits/stdc++.h>
using namespace std;

long long a[100010];
int n;
long long s, l; //s suma wszystkiego, l suma lewej

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) 
    {
        cin >> a[i];
        s += a[i];
    }

    for (int i = 1; i < n; i++) {
        l += a[i];
        if (l*2 == s) 
        {
            cout << i<<endl;
            return 0;
        }
    }

    cout<<"NIE" << endl;

}