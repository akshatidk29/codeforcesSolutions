// Replacement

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
        string s, r;

        cin >> n >> s >> r;

        int s1 = 0, s0 = 0;

        for (int i = 0; i < n; ++i)
        {
            if (s[i] == '0')
            {
                ++s0;
            }
            else
            {
                ++s1;
            }
        }

        for (int i = 0; i < n - 1; ++i)
        {
            if (s0 == 0 || s1 == 0)
            {
                break;
            }

            else if (r[i] == '0')
            {
                --s1;
            }
            else
            {
                --s0;
            }
        }

        if ((s0 == 0 && s1 == 1) || (s0 == 1 && s1 == 0))
        {

            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}