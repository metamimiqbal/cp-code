#include<bits/stdc++.h>
using namespace std;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr);
#define THINK_LIKE_JACK_SPARROW FAST_IO

// datatype:
#define ll long long
#define flt long double
#define ull unsigned long long


// stl:
#define pll pair<ll, ll>
#define VEC vector<ll>
#define MAP map<ll, ll>
#define SET set<ll>
#define prque priority_queue<ll>
#define rprque priority_queue<ll, vector<ll>, greater<ll>> // reverse priority queue

// iteration:
#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (ll)(x).size()
#define rep(i, a, b) for(ll i = (a); i<(b); ++i)
#define rrep(i, a, b) for(ll i = (a); i>=(b); --i)
#define each(x, a) for(auto &x: (a))

// functions:
#define SUM(x) accumulate(all(x), 0LL)
#define MAX(x) *max_element(all(x))
#define MIN(x) *min_element(all(x))
#define string_toupper(s) transform(all(s), s.begin(), ::toupper)
#define string_tolower(s) transform(all(s), s.begin(), ::tolower)


// printing:
#define nl '\n'
#define spc " "
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define print(x) cout<<(x)<<'\n'

// debugging: 
#define dbg(x) cerr<<"[DEBUG] "<<#x<<" = "<<x<<nl
#define printv(v)                 \
    do {                          \
        for (auto &x : (v))       \
            cerr << x << ' ';     \
        cerr << '\n';             \
    } while (0)

// mathematical:
#define gcd __gcd
#define lcm(a, b) ((a)/gcd((a), (b))*(b))
#define modn(x) ((((x)%mod + mod))%mod)
#define ll_len(n) ((n) > 0 ? (int)floor(log10((long double)(n)) + 1) : 1) 
constexpr ll INF = 1e18;
constexpr ll MOD = 1000000007LL;
template<class T>
inline T sq(T x) { return x * x; }


// [ Why So Serious ]
void solve() {
    ll a, b; cin>>a>>b;
    VEC aa, bb;
    for(ll i = 1; i*i<=a; i++) {
        if(a%i==0) {
            aa.push_back(i);
            if(a/i != i) aa.push_back(a/i);
        }
    }
    for(ll i = 1; i*i<=b; i++) {
        if(b%i==0) {
            bb.push_back(i);
            if(b/i != i) bb.push_back(b/i);
        }
    }
    sort(all(aa)), sort(all(bb));

    ll mn = min(sz(aa), sz(bb));
    ll ans = -1;
    ll k = -1;
    rep(i, 0, mn) {
        if(aa[i] != bb[i]) {
            ans = min(aa[i], bb[i]); break;
        }
        k = i;
    }

    ll sa = sz(aa), sb = sz(bb);
    
    if(ans == -1) {
        if(sa == sb) {
            cout<<-1<<nl;
        } else if(sa > sb) {
            cout<<aa[k+1]<<nl; 
        } else {
            cout<<bb[k+1]<<nl;
        }
    } else {
        cout<<ans<<nl;
    }
}

signed main() {
    THINK_LIKE_JACK_SPARROW

    int tt; cin>>tt; while(tt--)
    solve();

    return 0;
}