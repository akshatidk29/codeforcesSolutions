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
        int n, b, r;
        cin >> n >> r >> b;
        string s = "";

        int z = r / (b + 1), y = r % (b + 1);

        for (int i = 0; i < b; ++i)
        {
            for (int j = 0; j < z; ++j)
            {
                s += "R";
            }
            if (y)
            {
                s += "R";
                --y;
            }
            s += "B";
        }
        for (int j = 0; j < z; ++j)
        {
            s += "R";
        }
        if (y)
        {
            s += "R";
            --y;
        }

        cout << s << endl;
    }

    return 0;
}