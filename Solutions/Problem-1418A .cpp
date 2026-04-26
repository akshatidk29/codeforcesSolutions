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
        long long x, y, k;
        cin >> x >> y >> k;

        long long req = k * (y + 1) - 1, trade = k + (req + x - 2) / (x - 1);

        cout << trade << endl;
    }

    return 0;
}