//  Penchick and Satay Sticks
#include <iostream>
#include <limits>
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
        bool result = true;

        for (int i = 1; i <= n; i++)
        {
            cin >> k;

            if (abs(k - i) > 1)
            {
                result = false;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }
        }

        cout << (result ? "YES" : "NO") << endl;
    }

    return 0;
}

// #include <iostream>
// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(NULL);
//     cout.tie(NULL);

//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, k;
//         cin >> n;

//         int arr[n];

//         for (int i = 0; i < n; ++i)
//         {
//             cin >> arr[i];
//         }

//         bool result = true;

//         for (int i = 0; i < n; ++i)
//         {
//             if (arr[i] == i + 1)
//             {
//                 continue;
//             }
//             else if (arr[i] == i + 2)
//             {
//                 if (arr[i + 1] != i + 1)
//                 {
//                     result = false;
//                     break;
//                 }
//                 ++i;
//             }

//             else
//             {
//                 result = false;
//                 break;
//             }
//         }

//         cout << (result ? "YES" : "NO") << endl;
//     }

//     return 0;
// }