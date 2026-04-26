// Raspberries
#include <iostream>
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
        int n, k;
        cin >> n >> k;

        if (k != 4)
        {
            int l, p = 0;

            while (n--)
            {
                cin >> l;
                if (l % k > p)
                {
                    p = l % k;
                }

                else if (l % k == 0)
                {
                    p = k;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }
            }
            cout << k - p << endl;
        }

        else
        {
            int l, p = 0, z = 0;

            while (n--)
            {
                cin >> l;

                if (l % k > p)
                {
                    p = l % k;
                }

                else if (l % k == 0)
                {
                    p = k;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                if (!(l % 2))
                {
                    ++z;
                }
                if (z == 2)
                {
                    p = k;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }
            }
            if (z == 1)
            {
                cout << min(1, k - p) << endl;
            }
            else
            {
                cout << min(2, k - p) << endl;
            }
        }
    }

    return 0;
}