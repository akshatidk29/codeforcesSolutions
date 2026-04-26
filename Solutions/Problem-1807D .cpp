// Odd Queries

#include <iostream>
#include <vector>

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
        long n, q, l, r, k, z, sum;
        cin >> n >> q;

        vector<long> vec(n + 1);

        for (int i = 0; i < n; ++i)
        {
            cin >> vec[i + 1];
            vec[i + 1] += vec[i];
        }

        z = vec[n];
        while (q--)

        {
            sum = z;

            cin >> l >> r >> k;

            sum += k * (l - r + 1) - (vec[r] - vec[l - 1]);

            if (sum % 2 == 0)
            {
                cout << "NO" << endl;
            }
            else
            {
                cout << "YES" << endl;
            }
        }
    }

    return 0;
}