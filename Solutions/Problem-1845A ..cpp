// Forbidden Integer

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

        int n, k, x;
        cin >> n >> k >> x;
        vector<int> vec;
        int p = 0;
        if (x == 1)
        {
            if (k == 1)
            {
                cout << "NO" << endl;
                continue;
            }

            else if (k == 2)
            {
                if (n % 2 == 0)
                {
                    cout << "YES" << endl;
                    p = n / 2;

                    vec.insert(vec.begin(), p, 2);
                }
                else
                {
                    cout << "NO" << endl;
                    continue;
                }
            }

            else
            {
                if (n == 1)
                {
                    cout << "NO" << endl;
                    continue;
                }

                else if (n % 2 == 0)
                {
                    cout << "YES" << endl;
                    p = n / 2;

                    vec.insert(vec.begin(), p, 2);
                }

                else
                {
                    cout << "YES" << endl;
                    p = 1 + (n - 3) / 2;
                    vec.insert(vec.begin(), p - 1, 2);
                    vec.emplace_back(3);
                }
            }
        }

        else
        {
            p = n;
            cout << "YES" << endl;
            vec.insert(vec.begin(), n, 1);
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