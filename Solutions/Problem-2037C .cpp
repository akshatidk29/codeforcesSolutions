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

        if (n < 5)
        {
            cout << -1 << endl;
            continue;
        }

        int i = 1;
        for (i; i <= n; i += 2)
        {
            cout << i << ' ';
        }

        i = i - 2;

        if (i % 3 == 0)
        {
            cout << 6 << ' ' << 4 << ' ' << 2 << ' ';
            i = 8;
            for (i; i <= n; i += 2)
            {
                cout << i << ' ';
            }
            cout << endl;
        }

        else if (i % 3 == 1)
        {
            cout << 2 << ' ';
            i = 4;
            for (i; i <= n; i += 2)
            {
                cout << i << ' ';
            }
            cout << endl;
        }
        else
        {
            cout << 4 << ' ' << 2 << ' ';
            i = 6;
            for (i; i <= n; i += 2)
            {
                cout << i << ' ';
            }
            cout << endl;
        }
    }

    return 0;
}