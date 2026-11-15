#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int n;
    cin >> n;

    int *a = new int[n];
    int *b = new int[n];

    rep(i, n)
    {
        int ia;
        cin >> ia;
        idx(a, i) = ia;
    }

    rep(i, n)
    {
        int ib;
        cin >> ib;
        idx(b, i) = ib;
    }

    int left = -1;
    rep(i, n)
    {
        if (idx(a, i) != idx(b, i))
        {
            left = i;
            break;
        }
    }

    // cout << "left " << left << endl;

    if (left == -1)
    {
        cout << "Yes" << endl;
        system("pause");
        return 0;
    }
    if (left == n - 1)
    {
        cout << "No" << endl;
        system("pause");
        return 0;
    }

    int right = -1;
    for (int i = n - 1; i >= 0; --i)
    {
        if (idx(a, i) != idx(b, i))
        {
            right = i;
            break;
        }
    }

    // cout << "right " << right << endl;

    if (left == right)
    {
        cout << "No" << endl;
        system("pause");
        return 0;
    }

    int gap = right - left + 1;
    int res_flag = 0x11;
    for (int i = left; i <= right; ++i)
    {
        int l = (i - 1 - left + gap) % gap + left;
        int r = (i + 1 - left + gap) % gap + left;
        bool leq = idx(a, i) == idx(b, l);
        bool req = idx(a, i) == idx(b, r);
        res_flag &= ((leq ? 0x10 : 0) | (req ? 0x01 : 0));
        if (res_flag == 0)
            break;
    }

    // cout << res_flag << endl;

    cout << (res_flag > 0 ? "Yes" : "No") << endl;

    system("pause");
    return 0;
}