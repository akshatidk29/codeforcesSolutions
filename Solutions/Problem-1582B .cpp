// Luntik and Subsequences/
#include <bits\stdc++.h>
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

        int n, x0 = 0, x1 = 0;
        long k;
        cin >> n;
        while (n--)
        {

            cin >> k;

            if (k == 1)
            {
                ++x1;
            }
            else if (k == 0)
            {
                ++x0;
            }
        }

        if (x1 != 0)
        {
            cout << x1 * (long long)pow(2, x0) << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }

    return 0;
}