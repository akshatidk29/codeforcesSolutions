// Longest Divisors Interval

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

        long long n;
        cin >> n;
        int count = 1, i = 2;

        while (n % i == 0)
        {
            ++count;
            ++i;
        }

        cout << count << endl;
    }

    return 0;
}
