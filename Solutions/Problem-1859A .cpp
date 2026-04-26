// United We Stand

#include <iostream>
#include <deque>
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

        int n, k;
        cin >> n;
        deque<int> dq;
        int even = 0, odd = 0;
        while (n--)
        {
            cin >> k;

            if (k % 2 == 0)
            {
                dq.emplace_back(k);
                ++even;
            }
            else
            {
                dq.emplace_front(k);
                ++odd;
            }
        }

        if (even == 0)
        {
            sort(dq.begin(), dq.end());

            for (int i = 1; i <= odd; ++i)
            {
                if (dq[i] != dq[i - 1])
                {
                    break;
                }
                even++;
            }
            if (even + 1 == odd)
            {
                cout << -1 << endl;
                continue;
            }
            else
            {
                cout << even + 1 << ' ' << odd - even - 1 << endl;

                for (int j = 0; j < even + 1; ++j)
                {
                    cout << dq[j] << ' ';
                }
                cout << endl;
                for (int k = even + 1; k < odd; ++k)
                {
                    cout << dq[k] << ' ';
                }
                cout << endl;
                continue;
            }
        }

        else if (odd == 0)
        {
            sort(dq.begin(), dq.end());

            for (int i = 1; i <= even; ++i)
            {
                if (dq[i] != dq[i - 1])
                {
                    break;
                }
                odd++;
            }

            if (even == odd + 1)
            {
                cout << -1 << endl;
                continue;
            }

            else
            {
                cout << odd + 1 << ' ' << even - odd - 1 << endl;

                for (int j = 0; j < odd + 1; ++j)
                {
                    cout << dq[j] << ' ';
                }
                cout << endl;
                for (int k = odd + 1; k < even; ++k)
                {
                    cout << dq[k] << ' ';
                }
                cout << endl;
                continue;
            }
        }

        else
        {

            cout << odd << ' ' << even << endl;

            for (int k = 0; k < odd; ++k)
            {
                cout << dq[k] << ' ';
            }
            cout << endl;

            for (int t = odd; t < odd + even; ++t)
            {
                cout << dq[t] << ' ';
            }
            cout << endl;
        }
    }

    return 0;
}