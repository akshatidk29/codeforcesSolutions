//  Mocha and Math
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

        long k, z;
        cin >> z;
        while ((n--) - 1)
        {
            cin >> k;
            z = (z & k);
        }

        cout << z << endl;
    }

    return 0;
}