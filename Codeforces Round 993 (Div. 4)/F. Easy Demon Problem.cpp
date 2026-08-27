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
 
const int N = 4e5 + 5;
bool apos[N], aneg[N], bpos[N], bneg[N], posspos[N], possneg[N];
 
void solve(){
    ll m, n, q;
    cin >> m >> n >> q;
    vll a(m), b(n);
    ll asum = 0, bsum = 0;
    for(ll i = 0; i < m; i++) {
        cin >> a[i];
        asum += a[i];
    }
    for(ll i = 0; i < n; i++) {
        cin >> b[i];
        bsum += b[i];
    }
    for(ll i = 0; i < m; i++) {
        if(abs(asum-a[i]) < N) {
            if(asum-a[i]<0) aneg[a[i]-asum]=true;   
            else apos[asum-a[i]]=true;
        } 
    }
    for(ll i = 0; i < n; i++) {
        if(abs(bsum-b[i]) < N) {
            if(bsum-b[i]<0) bneg[b[i]-bsum]=true;   
            else bpos[bsum-b[i]]=true;
        } 
    }
    for(ll i = 1; i < N; i++) {
        for (ll j = 1; j < N; j++) {
            if(i * j > N) break;
            if(apos[i]&&bpos[j]) posspos[i*j]=true;
            if(apos[i]&&bneg[j]) possneg[i*j]=true;
            if(aneg[i]&&bpos[j]) possneg[i*j]=true;
            if(aneg[i]&&bneg[j]) posspos[i*j]=true;
        }
    }
    while(q--) {
        ll x;
        cin >> x;
 
        if (abs(x) >= N) {
            pn;
        }
        else if(x>0) {
            if(posspos[x]) {
                py;
            } else {
                pn;
            }
        } else {
            if(possneg[-x]) {
                py;
            } else {
                pn;
            }
        }
    }
}
 
int main(){
    Code By Aayush
    ll t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}