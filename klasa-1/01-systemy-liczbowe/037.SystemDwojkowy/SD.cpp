#include <iostream>
using namespace std;

long long n,Z,k;
int t[40];

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> Z;
        if(Z == 0){
            cout << 0 << endl;
            continue;
        }
        k=0;
        while(Z > 0)
        {
            t[k] = Z % 2;
            k++;
            Z /= 2;
        }
        for (int i = k-1; i >= 0; i--)
        {
            cout << t[i];
        }
        cout << endl;
    }

}