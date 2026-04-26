// Penchick and BBQ Buns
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
        int n;
        cin >> n;

        if (n % 2 == 1 && n < 26)
        {
            cout << -1 << endl;
        }

        else
        {

            if (n % 2 == 0)
            {
                for (int i = 1; i <= n / 2; ++i)
                {
                    cout << i << ' ' << i << ' ';
                }
                cout << endl;
            }

            else
            {
                cout << 1 << ' ';

                for (int i = 2; i <= 5; ++i)
                {
                    cout << i << ' ' << i << ' ';
                }
                cout << 1 << ' ';

                for (int i = 6; i <= 11; ++i)
                {
                    cout << i << ' ' << i << ' ';
                }

                cout << 12 << ' ' << 13 << ' ' << 13 << ' ' << 1 << ' ' << 12 << ' ';

                for (int i = 14; i <= n/2; ++i)
                {
                    cout << i << ' ' << i << ' ';
                }
                cout << endl;
            }
        }
    }

    return 0;
}