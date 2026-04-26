// Twin Permutations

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
        int n, k, p;
        cin >> n;
        p = n;

        while (p--)
        {

            cin >> k;
            cout << n + 1 - k << ' ';
        }
        cout << endl;
    }

    return 0;
}