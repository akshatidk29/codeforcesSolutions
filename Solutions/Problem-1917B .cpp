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
        string s;
        cin >> n >> s;

        int arr[26];
        for (int i = 0; i < 26; i++)
            arr[i] = -1;

        int result = 0, unique = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[s[i] - 'a'] == -1)
            {
                arr[s[i] - 'a'] = 1;
                unique++;
            }
            result += unique;
        }

        cout << result << endl;
    }
}