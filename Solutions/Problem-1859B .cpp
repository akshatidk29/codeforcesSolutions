// Olya and Game with Arrays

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

        vector<pair<long, long>> vect;
        long long sum = 0;

        long min1 = INT_MAX;
        long min2 = INT_MAX;

        for (int i = 0; i < n; ++i)
        {
            int m;
            cin >> m;

            vector<long> vec(m);

            for (int i = 0; i < m; ++i)
            {
                cin >> vec[i];
            }

            sort(vec.begin(), vec.end());

            sum += vec[1];

            min1 = min(min1, vec[0]);
            min2 = min(min2, vec[1]);
        }

        cout << sum - min2 + min1 << endl;
    }

    return 0;
}