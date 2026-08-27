#include <iostream>
#include <bits/stdc++.h>
using namespace std;
 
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

void solve(){
    ll n;
    cin >> n;

    vll indeg(n, 0);
    unordered_map<ll, vll> adj;
    for (ll i = 1; i < n; i++) {
        ll u, v;
        cin >> u >> v;
        u--, v--; // for 0 based indexing.
        adj[u].push_back(v);
        indeg[v]++;
        adj[v].push_back(u);
    }

    vll res(n);
    ll last = 1;
    res[0] = last;
    function <void(ll, ll)> dfs = [&](ll v, ll p) {
        for (ll to : adj[v]) {
            if (to == p) continue;

            res[to] = last + 1;

            while ((res[to] != res[v] + 1) && (res[to] % 2 != res[v] % 2 || res[to] - res[v] == 2)) {
                res[to]++;   
            }

            last = res[to];
            dfs(to, v);
        }
    };

    /*

    we know that 1 is not prime so let's make diff 1 at max possible edges.

    if diff is odd then we will try to skip it as we have range from 1 to 2n so we have buffer of n even numbers
    and some odd numbers we are also using so we can skip odd numbers when the diff is not 1. 

    even numbers dont give any prblm until diff = 2. 

    so we start giving values to vertices starting from 1.
    
    we are using dfs to assign the value = last + 1. last = last value which was assigned to any one.

    so at any point either it may come from parent to child on first, the diff will be 1 nothing to worry.

    if is not coming from the parent lastly 
    the diff must be different. 

    so problematic is if (diff is odd) || (diff is even but = 2).
    in that case diff++; and child_val++;

    basically, 

    while ((diff is odd & not equal = 1) || (diff is even but = 2)) {
        child_val++;
        diff = abs(parent_val - child_val);
    }
    */

    dfs(0, 0);
    cout << res << endl;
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