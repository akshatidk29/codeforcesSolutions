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
        vector<int> vec(26, 0);
        int k;
        string n;
        cin >> k >> n;

        vector<int> ans(k + 1, 0);
        vector<int> ans1(k + 1, 0);

        for (int i = 1; i < k; ++i)
        {
            if (vec[n[i - 1] - 'a'] == 0)
            {
                vec[n[i - 1] - 'a'] = 1;
                ans[i] += (1 + ans[i - 1]);
            }
            else
            {
                ans[i] += ans[i - 1];
            }
        }
        vector<int> vec1(26, 0);

        for (int i = k - 1; i > 0; --i)
        {
            if (vec1[n[i] - 'a'] == 0)
            {
                vec1[n[i] - 'a'] = 1;
                ans1[i] += (1 + ans1[i + 1]);
            }
            else
            {
                ans1[i] += ans1[i + 1];
            }
        }

        for (int i = 1; i < k; ++i)
        {
            ans[i] += ans1[i];
        }

        cout << *(max_element(ans.begin(), ans.end())) << endl;
    }

    return 0;
}