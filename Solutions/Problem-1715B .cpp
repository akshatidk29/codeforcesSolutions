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

        long long n, k, b, s;

        cin >> n >> k >> b >> s;

        long long bk = b * k;

        if (bk > s)
        {
            cout << -1 << endl;
        }
        else
        {
            if (s - bk > (n * (k - 1)))
            {
                cout << -1 << endl;
            }

            else
            {

                long long diff = s - bk;

                if (diff > k - 1)
                {
                    cout << bk + k - 1 << ' ';
                    diff -= k - 1;
                }
                else
                {
                    cout << bk + diff << ' ';
                    diff = 0;
                }

                for (int i = 1; i < n; ++i)
                {
                    if (diff > k - 1)
                    {
                        cout << k - 1 << ' ';
                        diff -= k - 1;
                    }
                    else
                    {
                        cout << diff << ' ';
                        diff = 0;
                    }
                }
                cout << endl;
            }
        }
    }

    return 0;
}