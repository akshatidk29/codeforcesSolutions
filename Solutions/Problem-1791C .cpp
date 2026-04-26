// Prepend and Append

#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int n, p;
        string k;
        cin >> n;   p = n;

        cin >> k;

        int t = 0;

        for (int i = 0; i < n / 2; ++i)
        {

            if (k[i] == '0' && k[n-i-1] == '1')
            {
                p -= 2;
            }
            else if (k[i] == '1' && k[n-i-1] == '0')
            {
                p -= 2;
            }
            else
            {
                break;
            }
        }

        cout << p << endl;
    }

    return 0;
}