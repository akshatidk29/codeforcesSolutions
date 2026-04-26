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
        long long w, h;
        long long ans = 0;
        cin >> w >> h;

        for (int i = 0; i < 4; ++i)
        {
            int k, z;
            long long a, b;

            cin >> k;
            cin >> a;
            b = a;
            --k;

            while (k--)
            {
                cin >> b;
            }

            if (i < 2)
            {
                ans = max(ans, h * (b - a));
            }
            else
            {
                ans = max(ans, w * (b - a));
            }
        }

        cout << ans << endl;
    }

    return 0;
}