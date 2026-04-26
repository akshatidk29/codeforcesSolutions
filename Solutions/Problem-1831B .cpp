// Array merging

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
        int n;
        cin >> n;

        vector<int> vec1(2 * n + 1);
        vector<int> vec2(2 * n + 1);

        int k, k_prev, z = 1;

        cin >> k_prev;

        for (int i = 1; i < n; ++i)
        {
            cin >> k;

            if (k == k_prev)
            {
                ++z;
            }
            else
            {
                vec1[k_prev] = max(z, vec1[k_prev]);
                z = 1;
                k_prev = k;
            }
        }

        vec1[k_prev] = max(z, vec1[k_prev]);
        vec1.shrink_to_fit();

        z = 1;
        cin >> k_prev;
        for (int i = 1; i < n; ++i)
        {
            cin >> k;

            if (k == k_prev)
            {
                ++z;
            }
            else
            {
                vec2[k_prev] = max(z, vec2[k_prev]);
                z = 1;
                k_prev = k;
            }
        }

        vec2[k_prev] = max(z, vec2[k_prev]);
        vec2.shrink_to_fit();

        int a = 0;

        for (int i = 1; i <= 2 * n; ++i)
        {
            a = max(a, vec1[i] + vec2[i]);
        }

        cout << a << endl;
    }

    return 0;
}