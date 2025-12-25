#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;
        int p=0;bool t=0;
        int k=-1;


        while (p<24) {
             
             n = x.size();
            for (int i = 0; i < n; i++) {
                if (x[i] == s[0]) {
                    for (int j = i; j < min(i + m, n); j++) {
                        if (x[j] == s[j - i]) {
                            if ((j - i) == m - 1) {t=1;break;}
                            else continue;
                        } else {
                            
                            break;
                        }
                    }
                }
            }
            if (t==1) {
                
                k=p;
                break;
            }
            p++;
            x += x;
        }
        cout << p << endl;
    }

    return 0;
}
