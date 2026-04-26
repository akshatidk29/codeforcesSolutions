// Helmets in Night Light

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
        int n, p;
        cin >> n >> p;

        int arr[n + 1];
        arr[0] = n;

        for (int i = 1; i <= n; ++i)
        {
            cin >> arr[i];
        }

        vector<pair<int, int>> vec;
        vec.push_back({p, 0});

        int c, d;

        for (int i = 1; i <= n; ++i)
        {
            cin >> c;
            vec.push_back({c, i});
        }

        sort(vec.begin(), vec.end());

        long long cost = 0;
        bool ok = false;

        for (auto &z : vec)
        {
            if (n <= 0)
            {
                break;
            }

            c = z.first;
            d = z.second;

            if (c == p)
            {
                ok = true;
            }

            cost += (long long)(c) * (long long)(min(arr[d], n));
            n -= arr[d];
        }

        if (!ok)
        {
            cost = cost - c + p;
        }

        cout << cost << endl;
    }

    return 0;
}
