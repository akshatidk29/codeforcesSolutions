//  Jellyfish and Undertale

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
        long long a, b, n, k;
        cin >> a >> b >> n;
        long long sum = b;
        while (n--)
        {
            cin >> k;

            if (k+1 <= a)
            {
                sum += k;
            }
            else
            {
                sum += a-1;
            }
        }

        cout << sum << endl;
    }

    return 0;
}