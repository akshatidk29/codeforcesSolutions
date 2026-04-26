//  Swap and Delete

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
        string s;

        cin >> s;
        int a, a0 = 0, a1 = 0;
        a = s.length();

        for (int i = 0; i < a; ++i)
        {
            if (s[i] == '1')
            {
                ++a1;
            }
            else
            {
                ++a0;
            }
        }
        int i = 0;
        while (a--)
        {
            if (s[i] == '1')
            {
                --a0;
            }
            else
            {
                --a1;
            }

            if (a0 < 0 || a1 < 0)
            {
                break;
            }
            ++i;
        }

        cout << a + 1 << endl;
    }

    return 0;
}