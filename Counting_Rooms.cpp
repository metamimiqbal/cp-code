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

vector<string>grid;
vector<vector<bool>>vis;

ll dr[] = {1, -1, 0, 0};
ll dc[] = {0, 0, 1, -1};

// void dfs(ll r, ll c) {
//     vis[r][c] = true;
//     rep(i, 0, 4) {
//         ll nr = r + dr[i], nc = c + dc[i];
//         if(nr >= 0 and nr < (ll)grid.size() and nc >= 0 and nc < (ll)grid[0].size()) {
//             if(!vis[nr][nc] and grid[nr][nc] == '.') dfs(nr, nc);
//         }
//     }
// }

void bfs(ll rr, ll cc) {
    vis[rr][cc] = true;
    queue<pair<ll, ll>>q;
    q.push({rr, cc});
    while(!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        rep(i, 0, 4) {
            ll nr = r + dr[i], nc = c + dc[i];
            if(nr >= 0 and nr < (ll)grid.size() and nc >= 0 and nc < (ll)grid[0].size()) {
                if(!vis[nr][nc] and grid[nr][nc] == '.') {
                    q.push({nr, nc});
                    vis[nr][nc] = true;
                }
            }
        }
    }
}


// [ Why So Serious ]
void solve() {
    ll n, m; cin>>n>>m;
    grid.resize(n);
    for(auto &c: grid) cin>>c;
    vis.assign(n, vector<bool>(m, false));

    ll rooms = 0;
    rep(i, 0, n) {
        rep(j, 0, m) {
            if(grid[i][j] == '.' and !vis[i][j]) {
                bfs(i, j);
                ++rooms;
            }
        }
    }
    cout<<rooms<<nl;
}

signed main() {
    THINK_LIKE_JACK_SPARROW

    //int tt; cin>>tt; while(tt--)
    solve();

    return 0;
}