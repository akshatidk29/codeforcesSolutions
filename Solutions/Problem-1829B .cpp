// Blank Space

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
        int n, k, t = 0, s = 0;
        cin >> n;

        while (n--)
        {
            cin >> k;
            if (k == 0)
            {
                ++t;
            }
            else
            {
                if (t > s)
                {
                    s = t;
                }
                t = 0;
            }
        }
        if (t > s)
        {
            s = t;
        }
        cout << s << endl;
    }

    return 0;
}