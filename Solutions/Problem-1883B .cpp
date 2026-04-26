// Chemistry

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
        string s;

        cin >> n >> k >> s;

        if (k == n - 1)
        {
            cout << "YES" << endl;
            continue;
        }

        vector<char> vec;

        for (auto d : s)
        {
            vec.emplace_back(d);
        }

        sort(vec.begin(), vec.end());

        int t = 1;
        for (int i = 1; i < n; i++)
        {
            if (vec[i] == vec[i - 1])
            {
                ++t;
            }

            else if (k < -1)
            {
                break;
            }

            else
            {
                if (t % 2 == 1)
                {
                    --k;
                }
                t = 1;
            }
        }

        if (t % 2 == 1)
        {
            --k;
        }

        if (k < -1)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }

    return 0;
}