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
        int a, b;
        cin >> a >> b;

        int num, mini = 1000, count = 0, X = 0;
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < b; j++)
            {
                cin >> num;
                if (num < 0)
                {
                    count++;
                }
                X += abs(num);
                mini = min(abs(num), mini);
            }
        }

        if (count % 2 == 1)
        {
            X -= 2 * mini;
        }

        cout << X << endl;
    }

    return 0;
}