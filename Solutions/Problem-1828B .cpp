// Permutation Swap
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {

        int n, k;
        cin >> n;

        int hcf = 0;

        for (int i = 1; i <= n; ++i)
        {
            cin >> k;
            if (k != i)
            {
                hcf = gcd(hcf, abs(k - i));
            }
        }
        cout << hcf << endl;
    }

    return 0;
}