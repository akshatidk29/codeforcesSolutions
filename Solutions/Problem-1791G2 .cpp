#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, c, tt;
        cin >> n >> c;
        vector<long long> vec(n, 0);

        for (long long i = 0; i < n; i++)
        {
            cin >> tt;
            vec[i] = tt + min(i + 1, n - i);
        }

        int a = min_element(vec.begin(), vec.end()) - vec.begin();

        sort(vec.begin(), vec.end());
        
        
        int ans = 0;
        tt = 0;
        for (int i = 0; i < n; i++)
        {
            tt += vec[i];
            if (tt <= c)
                ans++;
        }

        cout << ans << endl;
    }
}