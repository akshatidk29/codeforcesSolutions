// NIT Destroys the Universe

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
        int n, ans = 0;
        cin >> n;

        long k;
        bool started = false;

        while (n--)
        {
            cin >> k;

            if (k != 0)
            {
                if (!started)
                {
                    started = true;
                    ++ans;

                    if (ans == 2)
                    {
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        break;
                    }
                }
            }
            else
            {
                started = false;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
