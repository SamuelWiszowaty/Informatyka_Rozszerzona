#include <bits/stdc++.h>
using namespace std;

int n,x,m, max1 =-1000000010,min1 = 1000000010;

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (max1 < x) max1 = x;
        if (min1 > x) min1 = x;
    }

    m = max(0, (max1 + min1)/ 2);
    cout << max(max1- m,m- min1);
}