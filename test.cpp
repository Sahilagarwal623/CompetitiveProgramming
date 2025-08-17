#include <iostream>
#include <vector>
using namespace std;

int solve(vector<vector<int>> &adj, vector<int> &parent, vector<bool> &visited)
{

}

int main()
{
    int n;
    cin >> n; // number of stations

    vector<int> color(n + 1); // 1 for white, 0 for black
    for (int i = 1; i <= n; ++i)
    {
        cin >> color[i];
    }

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    // Write your logic here to count W and B, then apply the formula
    int ans = solve(adj, parent, visited);
    cout << ans << endl;

    return 0;
}
