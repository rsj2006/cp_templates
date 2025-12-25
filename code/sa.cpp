#include <bits/stdc++.h>
using namespace std;

#define ld long double

ld c, m, p, v;
map<vector<int>, ld> mp;
ld eps = 1e-12L;

ld fun(ld a, ld b) {
    ld ans = a;
    ld mn = min(b, v);
    b -= mn;
    a += mn;
    if (b + mn > 0.0L)
        ans += (b + mn) * (1 + fun(a, b));
    return ans;
}

ld rec(int ra, int rb, int valid) {
    if (mp.find({ra, rb, valid}) != mp.end())
        return mp[{ra, rb, valid}];

    ld nc = (rb) * (v / 2) - ra * v + c;
    nc = max(nc, 0.0L);
    ld nm = m + (ra) * (v / 2) - rb * v;
    nm = max(nm, 0.0L);
    ld np = 1.0L - nc - nm;

    if (valid % 2) {
        nc = (rb) * (v / 2) - (ra - 1) * v + c;
        nm = m + (ra - 1) * (v / 2) - rb * v;
        np = 1.0L - nc - nm;
        nm += nc / 2;
        np += nc / 2;
        return mp[{ra, rb, valid}] = fun(np, nm);
    }

    if (valid >= 2) {
        nc = (rb - 1) * (v / 2) - (ra) * v + c;
        nm = m + (ra) * (v / 2) - (rb - 1) * v;
        np = 1.0L - nc - nm;
        nc += nm / 2;
        np += nm / 2;
        return mp[{ra, rb, valid}] = fun(np, nc);
    }

    ld ans = np;

    if (valid % 2 == 0) {
        if (nc - v > eps)
            ans += nc * (1 + rec(ra + 1, rb, valid));
        else
            ans += nc * (1 + rec(ra + 1, rb, (valid | 1)));
    }

    if (valid < 2) {
        if (nm - v > eps)
            ans += nm * (1 + rec(ra, rb + 1, valid));
        else
            ans += nm * (1 + rec(ra, rb + 1, (valid | 2)));
    }

    return mp[{ra, rb, valid}] = ans;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        cin >> c >> m >> p >> v;
        mp.clear();
        printf("%0.7Lf\n", rec(0, 0, 0));
    }

    return 0;
}
