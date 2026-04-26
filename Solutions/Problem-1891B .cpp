#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        vector<long long> vec(n, 0);

        for (int i = 0; i < n; i++)
            cin >> vec[i];

        int prev = INT_MAX;

        for (int i = 0; i < q; i++)
        {
            int p;
            cin >> p;
            if (p >= prev)
                continue;

            prev = p;

            long long tt = 1 << p;
            for (int i = 0; i < n; i++)
            {
                if (vec[i] % tt == 0)
                {
                    vec[i] += tt / 2;
                }
            }
        }

        for (int i = 0; i < n; i++)
        {
            cout << vec[i] << " ";
        }

        cout << endl;
    }

    return 0;
}