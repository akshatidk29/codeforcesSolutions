// Odd Grasshoppe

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
        long long x, n;

        cin >> x >> n;

        if (x % 2 == 0)
        {
            int k = n % 4;

            if (k == 0)
            {
                cout << x << endl;
            }
            else if (k == 1)
            {
                cout << x - n << endl;
            }
            else if (k == 2)
            {
                cout << x + 1 << endl;
            }
            else
            {
                cout << x + 1 + n << endl;
            }
        }

        else
        {
            int k = n % 4;

            if (k == 0)
            {
                cout << x << endl;
            }
            else if (k == 1)
            {
                cout << x + n << endl;
            }
            else if (k == 2)
            {
                cout << x - 1 << endl;
            }
            else
            {
                cout << x - 1 - n << endl;
            }
        }
    }

    return 0;
}