//  Walking Master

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

        int a, b, c, d;
        cin >> a >> b >> c >> d;

        if (d < b)
        {
            cout << -1 << endl;
        }

        else if (d == b)
        {
            if (a < c)
            {
                cout << -1 << endl;
            }
            else
            {
                cout << a - c << endl;
            }
        }

        else
        {
            a += d - b;
            if (a < c)
            {
                cout << -1 << endl;
            }
            else
            {
                cout << a - c + d - b << endl;
            }
        }
    }

    return 0;
}