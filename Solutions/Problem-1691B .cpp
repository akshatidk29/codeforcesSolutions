#include <iostream>
#include <vector>
#include <limits>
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
        int n, k, prev_k;
        cin >> n;

        if (n == 1)
        {
            cin >> k;
            cout << -1 << endl;
            continue;
        }

        bool isdone = false;

        vector<int> vec;

        cin >> prev_k;

        int p = 1, cp = 1;

        for (int i = 2; i <= n; ++i)
        {
            cin >> k;

            if (k != prev_k)
            {
                if (i - p == 1 || i == n)
                {
                    cout << -1 << endl;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    isdone = true;
                    break;
                }

                else
                {
                    vec.push_back(i-1);
                }

                p = i;
                ++cp;
            }

            prev_k = k;
        }

        if (isdone)
        {
            continue;
        }

        vec.push_back(n);
        p = 1;

        for (int i = 0; i < cp; ++i)
        {
            for (int j = p + 1; j <= vec[i]; ++j)
            {
                cout << j << ' ';
            }

            cout << p << ' ';

            p = vec[i] + 1;
        }

        cout << endl;
    }

    return 0;
}