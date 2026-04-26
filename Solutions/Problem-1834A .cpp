//  Unit Array

#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k, s, p = 0, g = 0;
        cin >> n;
        s = n;

        while (s--)
        {
            cin >> k;
            g += k;
            if (k == -1)
            {
                ++p;
            }
        }

        if (p % 2 == 0)
        {
            if (g >= 0)
            {
                cout << 0 << endl;
            }

            else
            {
                cout << 2 * ((3 - g) / 4) << endl;
            }
        }

        else
        {

            if (g >= 0)
            {
                cout << 1 << endl;
            }

            else
            {
                if (g == -1 || g == -2)
                {
                    cout << 1 << endl;
                }
                else
                {

                    cout << 2 * ((1 - g) / 4) + 1 << endl;
                }
            }
        }
    }

    return 0;
}