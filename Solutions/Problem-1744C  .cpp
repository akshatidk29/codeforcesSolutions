// Traffic Light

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
        int n;
        char c;
        cin >> n >> c;

        string s;
        cin >> s;

        if (c == 'g')
        {
            cout << 0 << endl;
            continue;
        }

        int count = 0, count_max = 0;

        for (int i = 0; i < 2 * n; ++i)
        {
            if (s[i%n] == c)
            {
                int k = i + 1;
                while (s[k%n] != 'g' && k < 2 * n)
                {
                    ++count;
                    ++k;
                }

                if (count > count_max)
                {
                    count_max = count;
                }
                count = 0;

                i = k;
            }
        }

        cout << 1 + count_max << endl;
    }

    return 0;
}