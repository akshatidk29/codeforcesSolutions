// Mainak and Array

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
        int arr[n], ans = 0;

        for (int i = 0; i < n; ++i)
        {
            cin >> arr[i];
        }

        for (int i = 1; i < n; ++i)
        {
            if (arr[i] - arr[0] > ans)
            {
                ans = arr[i] - arr[0];
            }
        }

        for (int i = 0; i < n - 1; ++i)
        {
            if (arr[n - 1] - arr[i] > ans)
            {
                ans = arr[n - 1] - arr[i];
            }
        }

        for (int i = 0; i < n - 1; ++i)
        {
            if (arr[i] - arr[i + 1] > ans)
            {
                ans = arr[i] - arr[i + 1];
            }
        }

        cout << ans << endl;
    }

    return 0;
}