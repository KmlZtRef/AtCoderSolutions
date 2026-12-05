#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0; i < (n); ++i)
#define idx(a, i) (*(a + i))

using namespace std;

typedef vector<vector<int>> Grid;

int dfs(Grid &grid, size_t i, size_t j, int depth);

int main()
{
    int n;
    cin >> n;
    Grid grid;
    rep(i, n)
    {
        grid.push_back(vector<int>(0));
        rep(j, n)
        {
            int a;
            cin >> a;
            grid[(size_t)i].push_back(a);
        }
    }

    cout << dfs(grid, 0, 0, 1) << endl;

    system("pause");
    return 0;
}

int dfs(Grid &grid, size_t i, size_t j, int depth)
{
    int n = (int)grid.size();
    if ((int)i == n - 1 && (int)j == n - 1)
    {
        return depth;
    }

    int cur = grid[i][j];
    grid[i][j] = -1; // 방문 표시

    vector<int> result;
    if ((int)i != 0 && grid[i - 1][j] != -1 && (depth % 2 == 0 ? grid[i - 1][j] > cur : grid[i - 1][j] < cur))
        result.push_back(dfs(grid, i - 1, j, depth + 1));
    if ((int)i < n - 1 && grid[i + 1][j] != -1 && (depth % 2 == 0 ? grid[i + 1][j] > cur : grid[i + 1][j] < cur))
        result.push_back(dfs(grid, i + 1, j, depth + 1));
    if ((int)j != 0 && grid[i][j - 1] != -1 && (depth % 2 == 0 ? grid[i][j - 1] > cur : grid[i][j - 1] < cur))
        result.push_back(dfs(grid, i, j - 1, depth + 1));
    if ((int)j < n - 1 && grid[i][j + 1] != -1 && (depth % 2 == 0 ? grid[i][j + 1] > cur : grid[i][j + 1] < cur))
        result.push_back(dfs(grid, i, j + 1, depth + 1));

    if (result.size() == 0)
    {
        grid[i][j] = cur; // 데이터 복구
        return -1;
    }

    int min = -1;
    for (const int &v : result)
    {
        if (v == -1)
            continue;

        if (min > v || min == -1)
            min = v;
    }

    grid[i][j] = cur;
    return min;
}
