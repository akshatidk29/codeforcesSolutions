// Basketball Together

#include <bits\stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    long d;
    cin >> n >> d;

    vector<long> vec(n);

    for (int i = 0; i < n; ++i)
    {
        cin >> vec[i];
    }

    sort(vec.begin(), vec.end());

    int p = n,
        q = n - 1;

    int z = vec[q];

    for (; p >= (1 + d / z);)
    {

        p -= (1 + d / z);
        --q;
        z = vec[q];
    }

    cout << n - 1 - q << endl;

    return 0;
}