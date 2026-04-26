//  Make It Increasing

#include <iostream>
#include <vector>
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

        vector<long> vec(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> vec[i];
        }

        int k = 0;

        if ( n > 1 && vec[n-1] == 0 ) { cout << -1 << endl; continue; }

        for (int i = n - 1; i > 0; --i)
        {   
            while (vec[i] <= vec[i - 1] )
            {
                vec[i - 1] /= 2;
                ++k;
            }

            if (vec[i - 1] < (i - 1)  )
            {
                k = -1;
                break;
            }
        }

        cout << k << endl;
    }
    return 0;
}
