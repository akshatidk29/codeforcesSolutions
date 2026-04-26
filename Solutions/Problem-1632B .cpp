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
        cin >> n;
        --n;

        for (int i = n-1; i >= 0; i -= 2)
        {
            cout << i << ' ';
        }
        for (int i = n & 1; i <= n; i+=2)
        {
            cout << i << ' ';
        }
        cout << endl;
    }

    return 0;
}