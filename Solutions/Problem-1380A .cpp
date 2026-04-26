//  Three Indices

#include <iostream>
#include <limits>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int a;
    cin >> a;
    while (a--)
    {
        int n, k, t, i;

        bool answered = false;
        cin >> n;
        cin >> t;
        for (int p = 1; p < n; ++p)
        {
            cin >> k;

            if (k > t)
            {
                i = p;
                ++p;
                for (p; p < n; ++p)
                {
                    cin >> t;

                    if (k > t)
                    {
                        answered = true;
                        cout << "YES" << endl
                             << i << ' ' << p << ' ' << p + 1 << endl;

                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        p = n;
                    }

                    else
                    {
                        k = t;
                    }
                }

                if (!answered)
                {
                    break;
                }
            }

            else
            {
                t = k;
            }
        }

        if (!answered)
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}