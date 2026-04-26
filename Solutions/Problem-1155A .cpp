#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    string s;
    cin >> t >> s;

    bool isDone = false;

    for (int i = 1; i < t; i++)
    {
        if (s[i] < s[i - 1])
        {
            cout << "YES" << endl
                 << i << ' ' << i + 1 << endl;
            isDone = true;
            break;
        }
    }

    if (!isDone)
    {
        cout << "NO" << endl;
    }

    return 0;
}