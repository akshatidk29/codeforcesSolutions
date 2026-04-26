// Grasshopper on a Line

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int x, k, p = 0;
        cin >> x >> k;

        vector<int> vec;
        
        int i = x;
        while (true)
        {
            if (x >= i && i % k != 0)
            {
                vec.emplace_back(i);
                x -= i;
                ++p;
            }

            else if (x == 0)
            {
                break;
            }
            else
            {
                --i;
            }
        }

        cout << p << endl;

        for (auto z : vec)
        {
            cout << z << ' ';
        }
        cout << endl;
    }
    return 0;
}