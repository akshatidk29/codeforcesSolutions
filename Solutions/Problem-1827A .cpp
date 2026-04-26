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

        vector<long long> vec1(n), vec2(n);
        for (int i = 0; i < n; i++)
        {
            cin >> vec2[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> vec1[i];
        }

        sort(vec1.begin(), vec1.end());
        sort(vec2.begin(), vec2.end());

        long long j = 0;
        long long ans = 1;

        for (long long i = 0; i < n; i++)
        {
            if (vec2[j] <= vec1[i])
            {
                if (i == j)
                {
                    ans = 0;
                    break;
                }
                j++;
                i--;
                continue;
            }
            long long kk = 1e9 +7;
            ans = (ans * (i - j + 1)) % kk;
        }

        cout << max((long long)0, ans) << endl;
    }
}