// Array Coloring

#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;     cin >> t;

    while (t--)
    {
        int n, k, count = 0 ;           cin >> n;

        for (int i = 0; i < n; ++i)
        {
            cin >> k;
            if (k % 2 == 1)
            {
                ++count;
            }
        }

        if (count % 2 == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}