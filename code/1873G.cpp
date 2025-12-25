#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int count = 0;

        for (int i = 0; i < s.size(); i++) {
            int k = 0, m = 0, l = 0, d = s.size();

            if (s[i] == 'B') {
                for (int j = i - 1; j >= 0; j--) {
                    if (s[j] == 'A') {
                        k++;
                    } else {
                        l = j;
                        break;
                    }
                }
                for (int j = i + 1; j < s.size(); j++) {
                    if (s[j] == 'A') {
                        m++;
                    } else {
                        d = j;
                        break;
                    }
                }
                if (k > m) {
                    s[i] = 'C';
                    count +=k;
                    for (int h = i - 1; h >l; h--) {
                        s[h] = 'B';
                    }
                } else if(m>k){
                    s[i] = 'C';
                    count += m;
                    for (int h = i + 1; h <d; h++) {
                        s[h] = 'B';
                    }
                }
				else {
					if(s[i+m]=='B') {
						s[i] = 'C';
                    count +=k;
                    for (int h = i - 1; h >l; h--) {
                        s[h] = 'B';
                    }
					}
					else { s[i] = 'C';
                    count += m;
                    for (int h = i + 1; h <d; h++) {
                        s[h] = 'B';
                    }

					 }

				}
            }
        }
        cout << count << endl;
    }
    return 0;
}
