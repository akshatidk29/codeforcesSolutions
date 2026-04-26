#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        long long c;
        cin >> c;

        long long summ = 0, summ2 = 0;
        for (int i = 0; i < n; i++)
        {
            long long p;
            cin >> p;
            summ += p;
            summ2 += p * p;
        }

        long long ns2 = (summ2 - (summ*summ)/n);
        

        long long low = 1, high = 1e9, ans = 0;
        while (low <= high)
        {
            ans = low + (high - low) / 2;
            long long temp = summ2 + 4 * n * ans * ans + 4 * summ * ans;
            if (temp > c)
            {
                high = ans - 1;
            }
            else if (temp < c)
            {
                low = ans + 1;
            }
            else
            {break;
            }
        }
        cout << ans << endl;
    }

    return 0;
}