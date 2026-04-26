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
        long long w;
        cin >> n >> w;
        vector<long long> vec(n), vec1(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            cin >> vec[i];
        }

        sort(vec.begin(), vec.end());

        for (int i = 0; i < n; i++)
        {
            vec1[i + 1] = vec1[i] + vec[i];
        }

        long long low = 1, high = vec[n - 1] + w;
        long long h = 0;

        while (low <= high)
        {
            long long mid = low + (high - low) / 2;

            int mid1 = upper_bound(vec.begin(), vec.end(), mid) - vec.begin();

            long long temp = mid * mid1 - vec1[mid1];

            if (temp > w)
            {
                high = mid - 1;
            }
            else
            {
                h = mid;
                low = mid + 1;
            }
        }

        cout << h << endl;
    }
    return 0;
}
