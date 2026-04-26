// 01 Game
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

        string s;
        cin >> s;
        int l = s.length();

        int numof_01_10 = 0, numof_00 = 0, numof_11 = 0;
        int i = 0;
        while (i < 2 * (l / 2))
        {

            if (s[i] != s[i + 1])
            {
                ++numof_01_10;
            }

            else if (s[i] == '0')
            {
                ++numof_00;
            }
            else
            {
                ++numof_11;
            }
            i += 2;
        }

        if (l % 2 == 1)
        {
            if (numof_00 > numof_11)
            {
                if ( s[l-1] == '1' ) { ++numof_01_10;} 
            }

            else if (numof_00 < numof_11)
            {
                if ( s[l-1] == '0' ) { ++numof_01_10;} 
            }
   
        }

        if ((numof_01_10 + 2 * min(numof_00, numof_11)) % 2 == 0)
        {
            cout << "NET" << endl;
        }

        else
        {
            cout << "DA" << endl;
        }
    }
    return 0;
}