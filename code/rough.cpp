#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) x.begin(), x.end()
#define pb push_back
ll max1(ll a, ll b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, d;
        cin >> n >> k >> d;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        vector<int> v(k);
        for (int i = 0; i < k; i++)
        {
            cin >> v[i];
        }
        map<ll, int> mp;
        for (int i = 0; i < n; i++)
        {
            if (a[i] > i + 1)
                continue;
            if (a[i] == i + 1)
            {
                if (mp.find(0) != mp.end())
                    mp[0]++;
                else
                    mp[0] = 1;
                
            }
            int i1 = i + 1 - a[i];
            int a1 = a[i];
            bool e = 0;
            for (int j = 0; j < k; j++)
            {
                if (v[j] >= i + 1)
                    a1++;
                    if(a1>i+1){e=1;break;}
                if (a1 == i + 1)
                {
                    e = 1;
                    if (mp.find(j + 1) == mp.end())
                        mp[j + 1] = 1;
                    else
                        mp[j + 1]++;
                    
                }
            }
            if (e == 0)
            {
                int i2 = a1 - a[i];
                if (i2 == 0)
                {
                    continue;
                }
                int r = i1 % i2;
                if (r == 0)
                    r = i2;
                int l1 = i1 % i2 == 0 ? i1 / i2 - 1 : i1 / i2;
                for (int j = 0; j < k; j++)
                {
                    if (v[j] >= i + 1)
                        r--;
                    if (r == 0)
                    {
                        if (j == 0)
                        {
                            ll a3 = l1 * 1ll * k + 1;
                            if (a3 >= d)
                                a3 = -1;
                            if (mp.find(a3) != mp.end())
                                mp[a3]++;
                            else
                                mp[a3] = 1;
                        }
                        else
                        {
                            ll a3 = l1 * 1ll * k + j + 1;
                            if (a3 >= d)
                                a3 = -1;
                            if (mp.find(a3) != mp.end())
                                mp[a3]++;
                            else
                                mp[a3] = 1;
                        }
                        
                    }
                }
            }
        }
        ll m = -1;
        for (auto x : mp)
        {
            if (x.first == -1 || x.first == d)
                ;
            else
            {
                ll score = 0;
                score += (d - x.first - 1) / 2;
                score += x.second;

                m = max1(m, score);
            }
        }
        if (m != -1)
            cout << m << endl;
        else
            cout << "0\n";
    }
    return 0;
}
