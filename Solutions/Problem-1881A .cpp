// Don't Try to Coun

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
        int m, n, p = 0;
        string a, b;
        cin >> m >> n >> a >> b;

        while (m < n)
        {
            a += a;
            m += m;
            ++p;
        }

        if (a.find(b) != string::npos)
        {
            cout << p << endl;
            continue;
        }
        else
        {
            a += a;
            ++p;

            if (a.find(b) != string::npos)
            {
                cout << p << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
    }

    return 0;
}

// Previous Iterative approach, there was some loophole in this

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
//         int m, n;
//         string a, b;
//         cin >> m >> n >> a >> b;
//         int g = -1, q = 0;

//         if (a == b)
//         {
//             cout << 0 << endl;
//             continue;
//         }

//         for (int p = 0; p < m; ++p)
//         {

//             if (a[p] == b[q])
//             {

//                 g = 0;
//                 while (q <= n)
//                 {

//                     if (a[p] == b[q])
//                     {
//                         if (p == m - 1)
//                         {
//                             p = -1;
//                             g += 1;
//                         }
//                         ++p;
//                         ++q;
//                     }
//                     else if (g >= 1)
//                     {
//                         cout << -1 << endl;
//                         goto end2;
//                     }
//                     else
//                     {   g = -1;
//                         q = 0;
//                         p--;
//                         break;
//                     }

//                     if (q == n)
//                     {
//                         goto end;
//                     }
//                 }
//             }
//             q = 0;
//         }

//     end:

//         if (g == -1)
//         {
//             cout << -1 << endl;
//         }
//         else if (g < 1)
//         {
//             cout << 0 << endl;
//         }
//         else if (g < 2)
//         {
//             cout << 1 << endl;
//         }
//         else if (g < 4)
//         {
//             cout << 2 << endl;
//         }
//         else if (g < 8)
//         {
//             cout << 3 << endl;
//         }
//         else if (g < 16)
//         {
//             cout << 4 << endl;
//         }
//         else
//         {
//             cout << 5 << endl;
//         }

//     end2:
//     }
// }

// // #include <iostream>
// // using namespace std;

// // int main()
// // {
// //     int t;
// //     cin >> t;

// //     while (t--)
// //     {
// //         int m, n;
// //         string a, b;
// //         cin >> m >> n >> a >> b;
// //         int g = 0, q = 0;

// //         if (a == b)
// //         {
// //             cout << 0 << endl;
// //             continue;
// //         }

// //         for (int p = 0; p < m; ++p)
// //         {

// //             if (a[p] == b[q])
// //             {

// //                 g = 0;
// //                 while (q <= n)
// //                 {

// //                     if (a[p] == b[q])
// //                     {
// //                         if (p == m - 1)
// //                         {
// //                             p = -1;
// //                             g += 1;
// //                         }
// //                         ++p;
// //                         ++q;
// //                     }
// //                     else if (g >= 1)
// //                     {
// //                         cout << -1 << endl;
// //                         goto end2;
// //                     }
// //                     else
// //                     {
// //                         q = 0;
// //                         p--;
// //                         break;
// //                     }

// //                     if (q == n)
// //                     {
// //                         goto end;
// //                     }
// //                 }
// //             }

// //             if (p == m - 1)
// //             {
// //                 p = -1;
// //             }
// //             q = 0;
// //         }

// //     end:
// //         if (g < 1)
// //         {
// //             cout << 0 << endl;
// //         }
// //         else if (g < 2)
// //         {
// //             cout << 1 << endl;
// //         }
// //         else if (g < 4)
// //         {
// //             cout << 2 << endl;
// //         }
// //         else if (g < 8)
// //         {
// //             cout << 3 << endl;
// //         }
// //         else if (g < 16)
// //         {
// //             cout << 4 << endl;
// //         }
// //         else
// //         {
// //             cout << 5 << endl;
// //         }

// //     end2:
// //     }
// // }