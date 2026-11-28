#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int ans = 0;
    rep(i, k)
    {
        bool prev_light = false;
        int count = 0;
        for (int j = i; j < n; j += k)
        {
            char c = s[(size_t)j];
            if (c == 'o' && !prev_light)
                count++;

            prev_light = (c == 'o');
        }
        ans += count;
    }

    cout << ans << endl;

    system("pause");
    return 0;
}