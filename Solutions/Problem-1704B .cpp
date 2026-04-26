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
        int n, x, k, max_e, min_e;
        cin >> n >> x;
        x *= 2;

        int ans = 0;

        cin >> min_e;
        max_e = min_e;

        --n;

        while (n--)
        {
            cin >> k;

            max_e = max(max_e, k);
            min_e = min(min_e, k);

            if (max_e - min_e > x)
            {
                ++ans;
                max_e = min_e = k;
            }
        }

        cout << ans << endl;
    }

    return 0;
}