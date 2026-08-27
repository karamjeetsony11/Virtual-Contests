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

    ll total_sum = 0, an = 0; 

    /* 

    1. there is a pattern which goes followes of the series, an = 1 + summation_from_i=_1_till_n-1(ai) + 2 * (n - 1);

    on reducing this we get an = 1 + total_sum_of_sequence_till_n-1 + 2 * (n - 1);

    the series is 1, 4, 10, 22, 46 ... 

    is that whatever n is the ans for that n = upperbound(n) index 1 based.

    how i get to the sereis.

    when i am at index 1. and flipped 1. sum = 1.

    the next_sum = sum + 1;

    since, given sum >= ceil((r - l + 1) / 2) 

    so let's find max r index where this sum is eligible and we know l = 1. at each point we are taking so, it reduces to.

    next_sum = r / 2; where r is the furthest point to where on flipping to 1, will give me access to paint all the bits in between of 0's..


    so r = 2 * (next_sum);

    so at each iteration.  
    1. we are going to this index. r and flipping all bits. 

    initially 1 index = 1. 

    next_sum = 1 + 1 = 2;

    r = 2 * 2 = 4; so when i flip the 4th index bit then maximum bit i can flip free of cost.

    next iteration. 

    sum = 4; 
    next_sum = 4 + 1 = 5. when i am flipping a more to any index in the range.

    so the ranges r = 5 * 2 = 10.
    now when i flip at 10's index automatically 0's between 4 & 10 can be free of cost be flipped to 1.
    
    now next iteration 

    sum = 10, 
    next_sum = 11;
    r = 22
    now when i flip at 22's index, between 10 and 22 all 0's will be 1.
    
    so the series i we are seeing always the next_idx = (sum + 1) * 2;
    

    and for each n, the ans = upper_bound(n)'s index.

    series = 1, 4, 10, 22, 46.....
    at any iteration i 

    an = last_index on this iteration could be flipped so that all the 0's be flipped with curr_sum;

    an = (an-1 * 2) + 2;

    a2 = a1 * 2 + 2;
    a3 = a2 * 2 + 2;
    a4 = a3 * 2 + 2;

    an = an-1 * 2 + 2;
    -----------------------

    an = a1 + a1 + a2 + a3 + ... an-1 + 2 * (n - 1);

    an = a1 + summation_from_i=1_to_i=n-1(ai) + 2 * (n - 1);

    since a1 = 1;

    an = 1 + summation_from_i=1_to_i=n-1(ai) + 2 * (n - 1);

    summation_from_i=1_to_i=n-1(ai) = total_sum;

    an = 1 + total_sum + 2 * (n - 1);

    so we just have to find upper_bound(n) in this series.
    */

    ll i = 1; 
    while (1) {
        an = 1 + total_sum + 2 * (i - 1); // finding for ith index val.
        total_sum += an;

        if (an >= n) {
            cout << i << endl;
            return;
        }
        
        i++;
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