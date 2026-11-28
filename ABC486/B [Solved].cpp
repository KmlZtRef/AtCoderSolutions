#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    map<int, int> a;
    rep(i, n)
    {
        int a_;
        cin >> a_;
        a[a_] = 1;
    }

    rep(i, m)
    {
        int x, y;
        cin >> x >> y;

        a[x] = 0;
        a[y] = 1;
    }

    for (auto [k, v] : a)
    {
        if (v == 1)
            cout << k << ' ';
    }

    cout << endl;

    system("pause");
    return 0;
}