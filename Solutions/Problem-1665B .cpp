// Array Cloning Technique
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
        cin >> n;

        long arr[n];

        for (int i = 0; i < n; ++i)
        {
            cin >> arr[i];
        }

        if (n == 1)
        {
            cout << 0 << endl;
            continue;
        }

        sort(arr, arr + n);

        int p = 1, count = 0;
        long t = arr[0];

        for (int i = 1; i < n; ++i)
        {
            if (arr[i] == t)
            {
                ++p;
            }

            else
            {
                if (p > count)
                {
                    count = p;
                }
                p = 1;
                t = arr[i];
            }
        }

        if (p > count)
        {
            count = p;
        }

        if (count == n)
        {
            cout << 0 << endl;
            continue;
        }

        p = 0;

        while (count < (n + 1) / 2)
        {
            p += (1 + count);
            count += count;
        }

        p += (n - count) + 1;

        cout << p << endl;
    }

    return 0;
}
