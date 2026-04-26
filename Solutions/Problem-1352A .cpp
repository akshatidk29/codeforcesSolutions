// Sum of Round Numbers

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
        string s;
        cin >> s;
        int p = 0;
        for (auto k : s)
        {
            if (k != '0')
            {
                ++p;
            }
        }

        cout << p << endl;
        string arr[5] = { "0000", "000", "00", "0", "" };
        p = s.length();
        for (int i = p; i >= 0; --i)
        {
            if (s[i] != '0')
            {
                string z = s[i] + arr[i];

                cout << z << ' ';
            }
        }
        cout << endl;
    }
    return 0;
}