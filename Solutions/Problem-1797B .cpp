#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int arr[n][n];

        int temp = 0;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                cin >> arr[i][j];

        for (int i = 0; i < n / 2; i++)
            for (int j = 0; j < n; j++)
                temp += abs(arr[i][j] - arr[n - 1 - i][n - 1 - j]);

        if (n % 2)
            for (int j = 0; j < n / 2; j++)
                temp += abs(arr[n / 2][j] - arr[n / 2][n - 1 - j]);

        if (temp <= k && (n % 2 || (k - temp) % 2 == 0))
            cout << "YES\n";

        else
            cout << "NO\n";
    }
    return 0;
}