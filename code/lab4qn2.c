#include <bits/stdc++.h>
using namespace std;

/*
Algo Assignment 4: Problem 2
Input:
3 3
0 0 0
0 1 0
0 0 0

*/

int32_t main() {
    int n, m;
    cin>>n>>m;
    vector<vector<int>> v(n, vector<int> (m, 0)), val(n, vector<int> (m, 0));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            cin>>v[i][j];
        }
    }
    val[0][0] = !v[0][0];
    for(int i=1; i<m; i++){
        val[0][i] = val[0][i-1];
        if(v[0][i]) val[0][i] = 0;
    }
    for(int i=1; i<n; i++){
        val[i][0] = val[i-1][0];
        if(v[i][0]) val[i][0] = 0;
    }
    for (int i = 1; i < n; ++i)
    {
        for (int j = 1; j < m; ++j)
        {
            val[i][j] = val[i-1][j] + val[i][j-1];
            if(v[i][j]) val[i][j] = 0;
        }
    }
    cout<<val[n-1][m-1]<<endl;
    return 0;
}