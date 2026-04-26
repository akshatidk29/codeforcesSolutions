// Monsters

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
        int n;
        long k, z;

        cin >> n >> k;

        vector<pair<long, int>> vec(n);

        for (int i = 1; i <= n; ++i)
        {
            cin >> z;
            if (z % k)
            {
                vec[i - 1] = {z % k, n - i};
            }

            else
            {
                vec[i - 1] = {k, n - i};
            }
        }

        sort(vec.begin(), vec.end());

        auto a = vec.rbegin();

        int x = n;

        while (x--)
        {
            cout << n - (a->second) << ' ';
            ++a;
        }

        cout << endl;
    }

    return 0;
}
