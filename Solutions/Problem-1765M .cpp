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
        long n;
        cin >> n;
        long a = 2;
        bool done = false;

        while (a * a <= n)
        {
            if (n % a == 0)
            {
                cout << n / a << ' ' << n - n / a << endl;
                done = true;
                break;
            }

            ++a;
        }

        if (!done)
        {
            cout << 1 << ' ' << n - 1 << endl;
        }
    }

    return 0;
}