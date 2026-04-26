// Strange Partition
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
        long x, k, max = 0, min = 0;
        cin >> n >> x;

        while (n--)
        {

            cin >> k;

            min += k;

            max += (k + x - 1) / x;
        }

        min = (min + x - 1) / x;

        cout << min << ' ' << max << endl;
    }

    return 0;
}