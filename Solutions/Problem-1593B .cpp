// Make it Divisible by 25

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

        int x = 100, y = 100, z = 0, m = s.size();

        int a = 0, b = 0;

        for (int i = m - 1; i > 0; i--)
        {
            if (s[i] == '0' && a == 0)
            {
                a = 1; int q = 0;

                for (int j = i - 1; j >= 0; j--)
                {
                    if (s[j] == '0' || s[j] == '5')
                    {
                        x = z + q;
                        break;
                    }
                    ++q;
                }
            }

            else if (s[i] == '5' && b == 0)
            {
                b = 1; int  q = 0;

                for (int j = i - 1; j >= 0; j--)
                {
                    if (s[j] == '2' || s[j] == '7')
                    {
                        y = z + q;
                        break;
                    }
                    q++;
                }

            }

            ++z;
        }



        if (x <= y)
        {
            cout << x << endl;
        }
        else
        {
            cout << y << endl;
        }
    }

    return 0;
}