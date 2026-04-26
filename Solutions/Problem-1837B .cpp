// Comparison String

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

        int n, p = 1, q = 0;
        char c, d;

        cin >> n;

        cin >> d;
        while ((n--) - 1)
        {

            cin >> c;

            if (c == d)
            {
                ++p;
            }
            else
            {
                if (p > q)
                {
                    q = p;
                }
                p = 1;
                d = c;
            }
        }

        if (p > q)
        {
            q = p;
        }

        cout << q + 1 << endl;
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

//         int n;
//         int p = 2, i;
//         char c;
//         cin >> n;

//         cin >> c;
//         if (c == '<')
//         {
//             i = 2;
//         }
//         else
//         {
//             i = 1;
//         }

//         while ((n--) - 1)
//         {
//             cin >> c;

//             if (c == '<')
//             {
//                 if (i == p)
//                 {
//                     ++p;
//                     ++i;
//                 }
//                 else
//                 {
//                     ++i;
//                 }
//             }
//             else
//             {
//                 if (i == 1)
//                 {
//                     ++p;
//                 }
//                 else
//                 {
//                     --i;
//                 }
//             }
//         }

//         cout << p << endl;
//     }

//     return 0;
// }