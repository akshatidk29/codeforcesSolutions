//  Multiply by 2, divide by 6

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
        long n;
        cin >> n;
        int k = 0;
        while (n % 3 == 0)
        {

            if (n % 2 == 0)
            {
                ++k;
            n /= 6;
            }
            else
            {
                k += 2;
            n /= 3;
            }
        }

        if (n == 1)
        {
            cout << k << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}