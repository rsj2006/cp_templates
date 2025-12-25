#include <bits/stdc++.h>
using namespace std;

int main() {
    const int N = 1000; // Number of random numbers to generate
    const int MIN_VAL = 1, MAX_VAL = 100000;

    // Use time-based seeding for better randomness
    mt19937 gen(chrono::steady_clock::now().time_since_epoch().count());
    uniform_int_distribution<int> dist(MIN_VAL, MAX_VAL);

    // Generate and print 3000 random numbers
    cout<<N<<endl;
    std::vector<int> v;
    for (int i = 0; i < N; i++) {
        v.push_back(dist(gen));
    }
    for(int i=0;i<N;i++)cout<<v[i]<<" ";
    cout << endl;

    return 0;
}
