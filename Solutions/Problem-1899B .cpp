#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        vector<long long> summ(n + 1, 0);
        for (int i = 0; i < n; i++)
        {
            summ[i + 1] = summ[i] + arr[i];
        }

        long long ans = 0;

        for (int k = 1; k <= n; k++)
        {
            if (n % k != 0 || k == n)
            {
                continue;
            }

            vector<long long> temp;
            for (int i = 0; i < n; i += k)
            {
                long long dif = summ[i + k] - summ[i];
                temp.push_back(dif);
            }

            long long maxx = *max_element(temp.begin(), temp.end());
            long long minn = *min_element(temp.begin(), temp.end());

            ans = max(ans, maxx - minn);
        }

        cout << ans << endl;
    }

    return 0;
}
