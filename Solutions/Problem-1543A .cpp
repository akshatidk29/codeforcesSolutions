// # Exciting Bets

include <iostream>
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
        long long a, b;
        cin >> a >> b;

        if (a == b)
        {
            cout << 0 << ' ' << 0 << endl;
        }
        else
        {
            long long c = abs(a - b);

            long long z = a % c;

            long long k = min(z, c - z);

            cout << c << ' ' << k << endl;
        }
    }
    return 0;
}
