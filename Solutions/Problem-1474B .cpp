#include <iostream>
using namespace std;

bool isPrime(int n)
{
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int d;
        cin >> d;

        int a = 1, b = 1, c = 2, p = 0;
        while (c)
        {
            if (isPrime(a + d + p))
            {
                a += d + p;
                b *= a;
                c--;
                p = 0;
            }
            else
            {
                p++;
            }
        }

        cout << b << endl;
    }

    return 0;
}