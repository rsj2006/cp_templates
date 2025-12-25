#include <bits/stdc++.h>
using namespace std;
/*
6 6 30
0 1 10
1 2 10
2 5 10
0 3 1
3 4 10
4 5 15 
5 1 2 20 20 3
*/
int main()
{
    int n, m, t;
    cin >> n >> m >> t;
    int inf=1000000;
    vector<vector<int>> dp(n, vector<int>(t + 1, inf));
    vector<array<int, 3>> ed(m);
    for (auto &e : ed) cin >> e[0] >> e[1] >> e[2];
    vector<int> p(n);
    for (int &i : p) cin >> i;
    dp[0][0] = p[0];
    int res = dp[n - 1][0];
    for (int i = 1; i <= t; i++) {
        for (auto x : ed) {
            int u=x[0],v=x[1],tt=x[2];
            if (i >= tt) {
                dp[u][i] = min(dp[v][i - tt] + p[u], dp[u][i]);
                dp[v][i] = min(dp[u][i - tt] + p[v], dp[v][i]);
            }
        }
        res = min(res, dp[n - 1][i]);
    }
    if(res==inf)res=-1;
    cout<<res<<endl;
    
    
    return 0;
}