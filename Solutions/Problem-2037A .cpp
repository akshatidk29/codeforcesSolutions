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
        int n, k;
        cin >> n;
        vector<int> vec(n);

        for (int i = 0; i < n; ++i)
        {
            cin >> vec[i];
        }

        sort(vec.begin(), vec.end());
        int score = 0;
        for (int i = 1; i < n; ++i)
        {
            if (vec[i] == vec[i - 1])
            {
                ++score;
                ++i;
            }
        }

        cout << score << endl;
    }

    return 0;
}