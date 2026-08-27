#include <iostream>
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define Code ios_base::sync_with_stdio(false);
#define By cin.tie(NULL);
#define Aayush cout.tie(NULL);

using ll = long long;
using lld = long double;
using ull = unsigned long long;

const lld pi = 3.141592653589793238;
const ll inf = LONG_LONG_MAX;
const ll mod = 1e9 + 7;

typedef pair<ll, ll> pll;
typedef vector<ll> vll;
typedef vector<pll> vpll;
typedef vector<string> vs;
typedef unordered_map<ll, ll> umll;
typedef map<ll, ll> mll;

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define fl(i, n) for(ll i = 0; i < n; i++)
#define rl(i, m, n) for(ll i = n; i >= m; i--)
#define py cout << "YES\n";
#define pm cout << "-1\n";
#define pn cout << "NO\n";
#define all(v) v.begin(), v.end()
#define rall(v) v.end(), v.begin()
#define debug(x) cerr << #x << " : " << x << endl;

template<typename T1, typename T2> istream& operator>>(istream &is, pair<T1, T2> &p) { return (is >> p.first >> p.second); }
template<typename T> istream& operator>>(istream &is, vector<T> &v) { for (auto &it : v) is >> it; return is; }
template<typename T1, typename T2> ostream& operator<<(ostream &os, const pair<T1, T2> &p) { return (os << p.first << " " << p.second); }
template<typename T> ostream& operator<<(ostream &os, const vector<T> &v) { for (auto &it : v) os << it << " "; return os; }

template <typename T> void print(T &&t) { cout << t << "\n"; }
void printarr(ll arr[], ll n) { fl(i, n) cout << arr[i] << " "; cout << "\n"; }
template<typename T> void printvec(vector<T> v) { ll n = v.size(); fl(i, n) cout << v[i] << " "; cout << "\n"; }
template<typename T> ll sumvec(vector<T> v) { ll s = 0; for (T x : v) s += x; return s; }
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return (a / gcd(a, b)) * b; }
ll moduloMultiplication(ll a, ll b, ll mod) { ll res = 0; a %= mod; while (b) { if (b & 1) res = (res + a) % mod; b >>= 1; a = (2 * a) % mod; } return res; }
ll powermod(ll x, ll y, ll p) { ll res = 1; x %= p; while (y) { if (y & 1) res = (res * x) % p; y >>= 1; x = (x * x) % p; } return res; }
bool sorta(const pair<ll, ll> &a, const pair<ll, ll> &b) { return a.second < b.second; }
bool sortd(const pair<ll, ll> &a, const pair<ll, ll> &b) { return a.second > b.second; }
string decToBinary(ll n) { string s = ""; while (n) { s = to_string(n % 2) + s; n /= 2; } return s; }
ll binaryToDecimal(string n) { ll res = 0, base = 1; for (ll i = n.size() - 1; i >= 0; i--) { if (n[i] == '1') res += base; base <<= 1; } return res; }
bool isPrime(ll n) { if (n <= 1) return false; if (n <= 3) return true; if (n % 2 == 0 || n % 3 == 0) return false; for (ll i = 5; i * i <= n; i += 6) if (n % i == 0 || n % (i + 2) == 0) return false; return true; }
bool isPowerOfTwo(ll n) { return n > 0 && (n & (n - 1)) == 0; }
bool isPerfectSquare(ll x) { ll sr = sqrt(x); return sr * sr == x; }

void solve() {
    ll n, k;
    cin >> n >> k;
    vll a(n), b(n);
    cin >> a >> b;


    /*
    1. sort array a and array b.
    2. suppose price is taken outside of the array then there must be any value p which is greater then price and in b. 
        for both price and p we will have same number of total buyers, so to maximize earning it is optimal to take prices from the array itself.

    3. to uniquely store all the prices use set.
    4. we will find all the people who are ready to buy with the price in the for loop, and total happy buyer from the array a where people are having > price.

    5. if total_negative_review <= k the ans is feasible so will maximize the ans.
    */

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    set<ll> st;
    for (ll &num : a) st.insert(num);
    for (ll &num : b) st.insert(num);

    ll ans = 0;

    for (ll price : st) {
       ll total_happy_buyers = n - (lower_bound(a.begin(), a.end(), price) - a.begin());
       ll total_buyers = n - (lower_bound(b.begin(), b.end(), price) - b.begin());

       if (total_buyers - total_happy_buyers <= k) {
        ans = max(ans, total_buyers * price);
       }
    }

    cout << ans << endl;
}

int main(){
    Code By Aayush
    ll t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}