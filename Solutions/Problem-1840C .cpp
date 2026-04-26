// Ski Resort

#include <iostream>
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
        long q, p;

        cin >> n >> k >> q;

        int z = 0;
        long long ways = 0;

        while (n--)

        {
            cin >> p;

            if (p <= q)
            {
                ++z;
            }

            else
            {
                if (z >= k)
                {
                    ways += (long long)(z) * (z + 3) / 2 + (long long)(k) * (k - 3) / 2 - (long long)(z)*k + 1;
                }

                z = 0;
            }
        }

        if (z >= k)
        {
            ways += (long long)(z) * (z + 3) / 2 + (long long)(k) * (k - 3) / 2 - (long long)(z)*k + 1;
        }

        cout << ways << endl;
    }

    return 0;
}