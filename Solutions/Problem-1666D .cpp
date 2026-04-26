// Deletive Editing
#include <bits/stdc++.h>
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
        string a, b, c = "";
        cin >> a >> b;
        vector<int> vec(30);

        for (int i = 0; i < b.size(); ++i)
        {
            int x = b[i] - 'A';
            vec[x]++;
        }

        for (int i = a.size() - 1; i >= 0; --i)
        {
            int x = a[i] - 'A';
            if (vec[x])
            {
                c += a[i];
                vec[x]--;
            }
        }

        reverse(c.begin(), c.end());

        if (c == a)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}

// My initial code,, was working but was failing on some testcase(dont know)

// #include <bits\stdc++.h>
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

//         string a, b, c;
//         cin >> a >> b;
//         c = b;
//         int p = a.length(), q = b.length();

//         int i = 1, j = 1, k = 1;

//         if (a == b)
//         {
//             cout << "YES" << endl;
//             continue;
//         }

//         else if (p < q || (p == q && a != b))
//         {
//             cout << "NO" << endl;
//             continue;
//         }

//         while (a[p - i] != b[q - 1])
//         {
//             if (c.find(a[p - i]) != string::npos)
//             {
//                 cout << "NO" << endl;
//                 p = -1;
//                 break;
//             }

//             if (i == p)
//             {
//                 cout << "NO" << endl;
//                 p = -1;
//                 break;
//             }
//             ++i;
//         }

//         if (p == -1)
//         {
//             continue;
//         }
//         if (q == 1)
//         {
//             cout << "YES" << endl;
//             continue;
//         }

//         c.pop_back();
//         ++i;

//         while (true)
//         {

//             if (a[p - i] == b[q - j])
//             {
//                 if (b[q - j - 1] == a[p - i])
//                 {
//                     ++j;
//                     c.pop_back();
//                 }

//                 else if (c.find(a[p - i]) != string::npos)
//                 {
//                     cout << "NO" << endl;
//                     break;
//                 }
//             }

//             else if (a[p - i] == b[q - j - 1])
//             {
//                 ++j;
//                 c.pop_back();
//             }

//             else if (c.find(a[p - i]) != string::npos)
//             {
//                 cout << "NO " << endl;
//                 break;
//             }

//             ++i;

//             if (j == q)
//             {
//                 cout << "YES" << endl;
//                 break;
//             }
//             else if (i == p + 1)
//             {
//                 cout << "NO" << endl;
//                 break;
//             }
//         }
//     }

//     return 0;
// }