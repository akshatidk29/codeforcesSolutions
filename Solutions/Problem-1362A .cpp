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
        long long a, b, c;
        long d = 0;
        cin >> a >> b;
        bool isDone = false;

        if (a % b == 0 || b % a == 0)
        {
            c = (b / a ? b / a : a / b);

            while (c >= 8)
            {
                if (c % 8 != 0)
                {
                    isDone = true;
                    break;
                }
                c /= 8;
                ++d;
            }
        }
        else
        {
            isDone = true;
        }

        if (isDone)
        {
            cout << -1 << endl;
            continue;
        }
        else
        {
            if (c == 2 || c == 4 || c == 1)
            {
                cout << d + (c + 1) / 3 << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
    }

    return 0;
}