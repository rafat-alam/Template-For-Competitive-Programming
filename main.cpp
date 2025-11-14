#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace chrono;
using namespace __gnu_pbds;

#define int long long
#define uint unsigned long long
#define ld long double
#define int128 __int128

#define mod 1000000007
#define mod1 998244353
#define inf 1e15
#define ff first
#define ss second
#define pi 3.141592653589793238462
#define set_bits __builtin_popcountll

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
int random(int l, int r) { return uniform_int_distribution<int> (l, r) (rng); }

void _print (int t) { cerr << t; }
void _print (string t) { cerr << t; }
void _print (char t) { cerr << t; }
void _print (ld t) { cerr << t; }
void _print (double t) { cerr << t; }
void _print (uint t) { cerr << t; }

template <class T, class V> void _print (pair <T, V> p);
template <class T> void _print (vector <T> v);
template <class T> void _print (set <T> v);
template <class T, class V> void _print (map <T, V> v);
template <class T> void _print (multiset <T> v);
template <class T, class V> void _print (pair <T, V> p) { cerr << "{"; _print(p.ff); cerr << ","; _print(p.ss); cerr << "}"; }
template <class T> void _print (vector <T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T> void _print (set <T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T> void _print (multiset <T> v) { cerr << "[ "; for (T i : v) { _print(i); cerr << " "; } cerr << "]"; }
template <class T, class V> void _print (map <T, V> v) { cerr << "[ "; for (auto i : v) { _print(i); cerr << " "; } cerr << "]"; }

bool IS_ONE_TEST = false;
bool IS_DEBUG = false;

#define debug(x) if (IS_DEBUG) { cerr << #x << " "; _print(x); cerr << endl; }

// SortedList - Heap (Bucket Sort) with index Feature. Build : O(n log n), Operation : O(sqrt n)
// SegmentTree - For Range Queries and Range Update. Build : O(n), Operation : O(log n)
// Trie - Inserting / Removing / Searching strings in O(len)
// NumTheory - MillerIsPrime, IsPrime, Sieve, AllFact
// Factorial - modpow, fac, fac_inv, combi(nCr), permu(nPr), catalan, inv
// Templete : 

void solve() {
  
}

int32_t main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cout.tie(NULL);
  auto start = high_resolution_clock::now();
  if (IS_ONE_TEST) solve();
  else {
    int t; cin >> t;
    while (t--) solve();
  }
  auto stop = high_resolution_clock::now();
  auto duration = duration_cast <microseconds> (stop - start);
  if (IS_DEBUG) cerr << "Time: " << (ld) duration.count() / 1000 << " ms\n";
}