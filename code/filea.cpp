#include<bits/stdc++.h>

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>

#define pb push_back
#define ff first
#define ss second
#define endl '\n'
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vll vector<ll>
#define vpll vector<pair<ll,ll>>
#define sz(c) ll((c).size())
constexpr long long INF = 1e18;
constexpr long long MOD = 998244353;

using namespace std;
using namespace __gnu_pbds;

typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;

template<class T> using pqg = priority_queue<T, vector<T>, greater<T>>;

typedef tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // find_by_order, order_of_key


/*-----------  END -----------*/
template <int mod>
struct ModInt {
  int x;

  ModInt() : x(0) {}

  ModInt(int64_t y) : x(y >= 0 ? y % mod : (mod - (-y) % mod) % mod) {}

  ModInt &operator+=(const ModInt &p) {
    if ((x += p.x) >= mod) x -= mod;
    return *this;
  }

  ModInt &operator-=(const ModInt &p) {
    if ((x += mod - p.x) >= mod) x -= mod;
    return *this;
  }

  ModInt &operator*=(const ModInt &p) {
    x = (int)(1LL * x * p.x % mod);
    return *this;
  }

  ModInt &operator/=(const ModInt &p) {
    *this *= p.inverse();
    return *this;
  }

  ModInt operator-() const { return ModInt(-x); }
  ModInt operator+() const { return ModInt(*this); }

  ModInt operator+(const ModInt &p) const { return ModInt(*this) += p; }

  ModInt operator-(const ModInt &p) const { return ModInt(*this) -= p; }

  ModInt operator*(const ModInt &p) const { return ModInt(*this) *= p; }

  ModInt operator/(const ModInt &p) const { return ModInt(*this) /= p; }

  bool operator==(const ModInt &p) const { return x == p.x; }

  bool operator!=(const ModInt &p) const { return x != p.x; }

  ModInt inverse() const {
    int a = x, b = mod, u = 1, v = 0, t;
    while (b > 0) {
      t = a / b;
      swap(a -= t * b, b);
      swap(u -= t * v, v);
    }
    return ModInt(u);
  }

  ModInt pow(int64_t n) const {
    ModInt ret(1), mul(x);
    while (n > 0) {
      if (n & 1) ret *= mul;
      mul *= mul;
      n >>= 1;
    }
    return ret;
  }

  friend ostream &operator<<(ostream &os, const ModInt &p) { return os << p.x; }

  friend istream &operator>>(istream &is, ModInt &a) {
    int64_t t;
    is >> t;
    a = ModInt<mod>(t);
    return (is);
  }

  int get() const { return x; }

  static constexpr int get_mod() { return mod; }
};

/**
 * @brief modint
 */
using mint = ModInt<MOD>;

const int N = 1000005;
vector<mint> fact(N), invfact(N);
bool facinit = false;

void fact_init(){
  facinit = true;
  fact[0] = 1;
  for (int i = 1; i < N; ++i)
  {
    fact[i] = fact[i-1]*mint(i);
  }
  invfact[N-1] = fact[N-1].pow(MOD-2);
  for (int i = N-2; i >= 0; --i)
  {
    invfact[i] = invfact[i+1]*mint(i+1);
  }
}

mint C(ll n, ll r){
  if (!facinit)
  {
    fact_init();
  }
  if (r < 0 || r > n)
  {
    return mint(0);
  }
  return fact[n]*invfact[r]*invfact[n-r];
}

mint P(ll n, ll r){
  if (!facinit)
  {
    fact_init();
  }
  if (r < 0 || r > n)
  {
    return mint(0);
  }
  return fact[n]*invfact[n-r];
}

mint Solutions(ll n, ll r){
  //solutions to x1 + ... + xn = r 
  //xi >= 0
  return C(n + r - 1, n - 1);
}

void solve(int ts = 1)
{
  ll n; cin >> n;
  if (n == 1)
  {
    cout << 0 << endl;
    return;
  }
  if (n%2 == 0)
  {
    cout << 1 << endl;
    return;
  }
  mint ans = C(n, 3)*C(n, 3)*mint(12);
  cout << ans << endl;
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr); cout.tie(nullptr);
  
 

  fact_init();

  int ts;
  ts=1;
  cin>>ts;
  for(int i = 1; i <= ts; i++){
    solve(i);
  }
}