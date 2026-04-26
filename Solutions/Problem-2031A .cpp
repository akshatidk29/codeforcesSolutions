// Penchick and Modern Monument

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

        int arr[n];

        for (int i = 0; i < n; ++i)
        {
            cin >> arr[i];
        }

        int c = 1, c_max = 1;

        for (int i = 1; i < n; ++i)
        {
            if (arr[i] == arr[i - 1])
            {
                ++c;
            }

            else
            {
                if (c > c_max)
                {
                    c_max = c;
                }
                c = 1;
            }
        }

        if (c > c_max)
        {
            c_max = c;
        }

        cout << n - c_max << endl; 
    }

    return 0;
}
