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
        long long a, b;
        cin >> a >> b;

        if (b > a)
        {
            cout << 1 << endl;
            continue;
        }

        long long extra = 0, mini_count = LONG_LONG_MAX;

        if (b == 1)
        {
            b = 2;
            extra = 1;
        }

        for (long long k = b; k <= a + 1; k++)
        {
            long long current_count = extra + k - b;
            long long temp = a;

            while (temp)
            {
                current_count++;
                temp /= k;
            }

            if (current_count <= mini_count)
            {
                mini_count = current_count;
            }
            else
            {
                break;
            }
        }

        cout << mini_count << endl;
    }

    return 0;
}
