//  Sum of Medians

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
        long long  z, sum = 0;
        cin >> n >> k;

        int p = (n * k - k * ((n / 2) + 1));
        for (int i = 0; i < n * k; ++i)
        {
            cin >> z;

            if (i == p)
            {
                sum += z;
                p += ((n / 2) + 1);
            }
        }

        cout << sum << endl;
    }
    return 0;
}
