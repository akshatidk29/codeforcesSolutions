#include <iostream>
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
        string s;
        cin >> n >> k >> s;

        int mini = 0, mini_final = k;

        for (int i = 0; i < k; ++i)
        {
            if (s[i] == 'W')
            {
                ++mini;
            }
        }

        mini_final = min(mini, mini_final);

        for (int i = k; i < n; ++i)
        {
            if (s[i - k] == 'W' && s[i] == 'B')
            {
                --mini;
            }

            else if (s[i - k] == 'B' && s[i] == 'W')
            {
                ++mini;
            }

            mini_final = min(mini, mini_final);
            
            if (mini_final == 0)
            {
                break;
            }
        }

        cout << mini_final << endl;
    }

    return 0;
}