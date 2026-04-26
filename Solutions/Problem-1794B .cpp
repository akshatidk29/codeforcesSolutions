// Not Dividing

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
        int n;
        long k, t;

        cin >> n >> k;
        if (k == 1)
        {
            k = 2;
        }

        cout << k << ' ';
        
        while ((n--) - 1)
        {
            cin >> t;
            if (t == 1)
            {
                t = 2;
            }

            if (t % k == 0)
            {
                ++t;
            }
                cout << t << ' ';
                k = t;
        }

        cout << endl;
    }

    return 0;
}