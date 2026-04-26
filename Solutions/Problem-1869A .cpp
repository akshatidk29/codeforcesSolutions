// Make it Zero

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

        int n, k;
        cin >> n;

        int p = 0, sum = 0;
        int a = n;
        while (a--)
        {
            cin >> k;
            p ^= k;
            sum += k;
        }

        if (sum == 0)
        {
            cout << 0 << endl;
        }

        else if (n % 2 == 0)
        {
            if (p == 0)
            {
                cout << 1 << endl
                     << 1 << ' ' << n << endl;
            }
            else
            {
                cout << 2 << endl
                     << 1 << ' ' << n << endl
                     << 1 << ' ' << n << endl;
            }
        }

        else
        {
            if (p == 0)
            {
                cout << 1 << endl
                     << 1 << ' ' << n << endl;
            }

            else
            {
                cout << 4 << endl
                     << 1 << ' ' << n << endl
                     << 1 << ' ' << n - 1 << endl
                     << n - 1 << ' ' << n << endl
                     << n - 1 << ' ' << n << endl;
            }
        }
    }

    return 0;
}