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
    ll n; cin>>n;
    VEC v(n+1);
    rep(i, 1, n+1) cin>>v[i];
    
    VEC sfx(n+1);
    sfx[n] = v[n] ;
    rrep(i, n-1, 1) {
        sfx[i] = (sfx[i+1] + v[i]);
        // dbg(sfx[i+1]);
    }
    
    VEC pfx(n+1);
    rep(i, 1, n+1) {
        pfx[i] = (pfx[i-1] + v[i]);
    }


    // 3-ways:
    // ll cn = 0;
    // ll l, r;
    // for(l = 1, r = n; l<r and l+1 != r; l++, r--) {
    //     if(pfx[l]*sfx[r] == pfx[r-1]-pfx[l]) ++cn;
    // }
    // if(n%2 == 0) {
    //     if(pfx[l]*sfx[r+1] == v[r]) ++cn;
    //     if(pfx[l-1]*sfx[r] == v[l]) ++cn;
    // }

    // cout<<cn<<nl;
    ll S = pfx[n];
    ll cn = 0;
    MAP mp;

    rrep(l, n-2, 1) {
        mp[sfx[l+2]]++;

        ll X = pfx[l];

        if(X == -1) {
            if(S == -1) cn += n-l-1;
            continue;
        }

        if((S-X) % (X+1) != 0) continue;

        ll Z = (S-X) / (X+1);

        if(mp.count(Z)) cn += mp[Z];
    }

    cout << cn << nl;
}

signed main() {
    THINK_LIKE_JACK_SPARROW

    int tt; cin>>tt; while(tt--)
    solve();

    return 0;
}