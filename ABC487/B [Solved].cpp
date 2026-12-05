#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int ans;
    if (a * 2 < b)
        ans = -1;
    else
    {
        ans = 1;
        double cur = (double)a;
        while (cur < b)
        {
            cur += cur / 2.0;
            ans++;
        }
    }

    cout << ans << endl;

    system("pause");
    return 0;
}