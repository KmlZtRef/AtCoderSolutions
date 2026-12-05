#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    cout << ((float)a * 2.54f > (float)b ? "A" : "B") << endl;

    system("pause");
    return 0;
}