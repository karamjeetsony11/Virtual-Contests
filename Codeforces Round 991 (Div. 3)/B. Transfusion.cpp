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
    vll arr(n);
    cin >> arr;

    /*

    we are given that we can change ai-1 and ai+1 only on standing ai.
    so we are trying to balance only on same parity index's inegeres, according to the operation.

    1. odd parity index's are balanced using only them. if ai-1 is odd then ai + 1 is also odd only them are participating.
    2. even parity index's are balanced using only them.  similarly.

    now we can independently solve for odd and even to find there value x where x is the integer after operation in odd and even.

    basically after operation 
    oddx will be in the entire array.
    evenx will be in the entire array.

    oddx = evenx ... this condition must exist to exist the answer.

    now we have given array where we can do following ops on adjacent element.
    1. increase or decrease an element by 1 then do opposite to the adjacent element. 

    so by the adjacency property and no ops constraint. 

    now we have.
    increase or decrease any element by k then do opposite (dec/inc) to element other than first number.

    since sum = constant. 
    let x is the number in the entire array.

    then x * n = sum 
    x = sum / n; where n is length of the array. 

    since x is only integer, so the ans to exist sum must be divisible by n.

    then avg of the array will be ans to the array. 

    1. find x for odd 
    2. find x for even.
    3. oddx = evenx check 

    any failure ans doesn't exist.

    */

    ll odd_sum = 0, even_sum = 0, odd_count = 0, even_count = 0;

    for (ll i = 0; i < n; i++) {
        if (i % 2) {
            odd_count++;
            odd_sum += arr[i];
        } else {
            even_count++;
            even_sum += arr[i];
        }
    }

    if (odd_sum % odd_count != 0 || even_sum % even_count != 0 || (odd_sum / odd_count) != (even_sum / even_count)) {
        pn;
    } else {
        py;
    }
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