#include <bits/stdc++.h>

#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;

    int k = 0;
    rep(i, n)
    {
        char c = s[(size_t)i];
        if (c == '1')
            k++;
    }

    int cnt = 0;

    rep(i, k)
    {
        char c = s[(size_t)i];
        if (c == '1')
            cnt++;
    }

    int min = n;
    rep(i, n - k + 1)
    {
        if (i != 0)
        {
            if (s[(size_t)(i - 1)] == '1')
                cnt--;
            if (s[(size_t)(i + k - 1)] == '1')
                cnt++;
        }

        int rcnt = k - cnt;
        if (min > rcnt)
            min = rcnt;
    }

    cout << min << endl;

    system("pause");
    return 0;
}