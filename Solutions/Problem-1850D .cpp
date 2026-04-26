// Balanced Round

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
        int n, k, z;
        cin >> n >> k;
        vector<int> vec;
        vec.reserve(n);

        for (int i = 0; i < n; ++i)
        {
            cin >> z;
            vec.emplace_back(z);
        }

        sort(vec.begin(), vec.end());

        int t = 1, s = 0;
        for (int i = 1; i < n; ++i)
        {
            if (vec[i] - vec[i - 1] <= k)
            {
                ++t;
            }
            else
            {
                if (t > s)
                {
                    s = t;
                }
                t = 1;
            }
        }
        if (t > s)
        {
            s = t;
        }

        cout << n - s << endl;
    }

    return 0;
}