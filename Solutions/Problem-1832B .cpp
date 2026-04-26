#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        long long summ = 0;
        cin >> n >> k;
        vector<long long> vec(n + 1, 0), vec1(n + 1, 0), vec2(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            cin >> vec[i];
            summ += vec[i];
        }

        sort(vec.begin(), vec.end());

        for (int i = 1; i <= n; i++)
        {
            vec1[i] = vec1[i - 1] + vec[i];
            vec2[i] = vec2[i - 1] + vec[n - i + 1];
        }

        long long ans = 0;

        for (int i = 0; i <= k; i++)
        {
            int i1 = i, i2 = k - i;
            if (2 * i1 + i2 > n)
                continue;
            long long temp = vec1[2 * i1] + vec2[i2];
            ans = max(ans, summ - temp);
        }

        cout << ans << endl;
    }
}