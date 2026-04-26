#include <iostream>
#include <vector>
#include <unordered_set>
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

        vector<int> vec(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> vec[i];
        }

        int target = n - 2;
        bool isdone = false;

        unordered_set<int> sett;
        for (int i = 0; i < n; ++i)
        {
            if (target % vec[i] == 0)
            {
                int pair = target / vec[i];
                if (sett.count(pair))
                {
                    cout << vec[i] << ' ' << pair << endl;
                    isdone = true;
                    break;
                }
            }
            sett.insert(vec[i]);
        }
    }

    return 0;
}
