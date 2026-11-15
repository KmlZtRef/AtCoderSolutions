#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int h, w, n, q;
    cin >> h >> w >> n >> q;

    vector<int> row;
    vector<int> col;

    rep(i, n)
    {
        int x, y;
        cin >> x >> y;
        x--;
        y--;
        row.push_back(x);
        col.push_back(y);
    }

    sort(row.begin(), row.end());
    sort(col.begin(), col.end());

    rep(i, q)
    {
        int query;
        cin >> query;
        if (query == 1)
        {
            int u, d;
            cin >> u >> d;
            u--;
            d--;
            int ans =
                upper_bound(row.begin(), row.end(), d) -
                lower_bound(row.begin(), row.end(), u);

            cout << ans << '\n';
        }
        else if (query == 2)
        {
            int l, r;
            cin >> l >> r;
            l--;
            r--;
            int ans =
                upper_bound(col.begin(), col.end(), r) -
                lower_bound(col.begin(), col.end(), l);

            cout << ans << '\n';
        }
    }

    system("pause");
    return 0;
}