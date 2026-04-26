//  AvtoBus

#include <iostream>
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

        long long n;
        long long y = 0, z = 0;
        cin >> n;

        if (n % 2 == 1 || n < 4)
        {
            cout << -1 << endl;
            continue;
        }
        else if (n == 4 || n == 6)
        {
            cout << 1 << ' ' << 1 << endl;
            continue;
        }

        else if (n % 6 == 0)
        {
            y = n / 6;
            if (y % 2 == 0)
            {
                z = (y * 3) / 2;
            }
            else
            {
                z = 1 + 3 * (y - 1) / 2;
            }
        }

        else if (n % 4 == 0)
        {
            z = n / 4;
            y = z % 3 + 2 * (z / 3);
        }

        else
        {

            if (n % 6 == 2)
            {
                y = 1 + n / 6;
                z = 1 + (n - 6) / 4;
            }
            else
            {
                y = 1 + n / 6;
                z = 1 + (n - 6) / 4;
            }
        }

        cout << y << ' ' << z << endl;
    }

    return 0;
}
