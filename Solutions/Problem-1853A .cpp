// Desorting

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

        int n, k = 0;
        cin >> n;
        long long arr[n], diff, mini = LONG_LONG_MAX;

        while (n--)
        {
            cin >> arr[k];
            ++k;
        }

        for (int i = 1; i < k; i++)
        {
            diff = arr[i] - arr[i - 1];
            if (diff < mini)
            {
                mini = diff;
            }

            if (mini < 0)
            {
                mini = -2;
                break;
            }
        }

        cout << (mini / 2) + 1 << endl;
    }

    return 0;




//This one not working on higher values, Dont know Why ? 


// #include <iostream>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);
//     cout.tie(NULL);

//     int t, n;
//     long long k, previous, mini;

//     cin >> t;

//     while (t--)
//     {
//         cin >> n;

//         cin >> previous;
//         cin >> mini;

//         mini = mini - previous;
//         previous = mini + previous;

//         for (long i = 0; i < n-2; i++)

//         {
//             cin >> k;

//             if (k - previous < mini)
//             {
//                 mini = k - previous;
//             }

//             if (mini < 0)
//             {
//                 break;
//             }

//             previous = k;
//         }

//         if (mini < 0)
//         {
//             mini = -2;
//         }

//         cout << (mini / 2) + 1 << endl;
//     }

//     return 0;
// }

}