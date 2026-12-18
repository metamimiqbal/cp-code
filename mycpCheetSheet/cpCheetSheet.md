# Maximum Subarray Sum:
// a[] =  2, -3, 4 
void solve() {
    ll n; cin >> n;

    VEC v(n);
    rep(i, 0, n) cin >> v[i];

    ll dp = v[0];
    ll mxSum = v[0];

    rep(i, 1, n) {
        dp = max(v[i], dp + v[i]);
        mxSum = max(mxSum, dp);
    }

    cout << mxSum << endl;
}

# Vector Input
vector<ll> v(n+1);
for(i, 1, n+1) cin>>v[i];

# Suffix Sum:
VEC sfx(n+1);
    sfx[n] = v[n] ;
    rrep(i, n-1, 1) {
        sfx[i] = (sfx[i+1] + v[i]);
        // dbg(sfx[i+1]);
    }

# Prefix Sum:    
VEC pfx(n+1);
rep(i, 1, n+1) {
    pfx[i] = (pfx[i-1] + v[i]);
}


# BigMod:
// my bigmod with my mental model:
long long bigmod(long long a, long long b, long long c) {
    if (c == 1) return 0;          // Anything mod 1 is 0
    long long res = 1;
    a = ((a % c) + c) % c;         // Normalize a to [0, c - 1] (handles negative a)

    while (b > 0) {
        if (b & 1) {               // If b is odd (lowest bit is 1)
            res = (res * a) % c;
        }
        a = (a * a) % c;           // Square the base
        b >>= 1;                   // Halve the exponent (integer division by 2)
    }
    return res;
}


# Count Consecutive Repeated Groups (Boundary Detection)
## Example: aaa | bb | c | aa → 3 repeated groups, not 4 adjacent equal pairs.
// code:
void solve() {
    ll n; string s; cin>>n>>s;
    ll ans = 0;
    for(ll i = 1; i<=n; i++) {
        if(s[i]==s[i-1] && (i==1 or s[i-1] != s[i-2])) ++ans;
    }
    cout<<ans<<endl;
}



# all 'bout bit manipulation
// Decimal to binary (13 -> "1101")
string toBinary(ll n) {
    if (n == 0) return "0";
    string s;
    while (n > 0) {
        s += char('0' + (n & 1));
        n >>= 1;
    }
    reverse(s.begin(), s.end());
    return s;
}

// Binary to decimal ("1101" -> 13)
ll toDecimal(const string &s) {
    return stoll(s, nullptr, 2);
}


// some bit manipulation operations:
// Fixed-length binary (13 -> "00001101")
// string s = bitset<8>(13).to_string();

// Bit manipulation (0-based from right)
// (n >> i) & 1          // Check i-th bit
// n |= (1LL << i)       // Set i-th bit
// n &= ~(1LL << i)      // Clear i-th bit
// n ^= (1LL << i)       // Toggle i-th bit
// __builtin_popcountll(n) // Count set bits
// n & (n - 1)           // Remove lowest set bit
// n & -n                // Extract lowest set bit
// n > 0 && !(n & (n-1)) // Check power of two





# Graph:

## BFS: Level by Level Traversing with FIFO (QUEUE)
vector<ll> bfs(vector<vector<ll>>&adj, ll start) {
    vector<ll>visited(10, 0);
    queue<ll>que;
    que.push(start);
    visited[start] = 1;
    vector<ll>bfsv;
    while(!que.empty()) {
        ll node = que.front();
        que.pop();
        
        bfsv.push_back(node);
        for(auto u: adj[node]) {
            if(!visited[u]) {
                que.push(u);
                visited[u] = 1;
            }
        }
    }
    return bfsv;
}

int main() {
    vector<vector<ll>>adj{
        {}, {2, 6}, {1, 3, 4}, {2}, {2, 5}, {4, 8}, {1, 7, 9}, {6, 8}, {5, 7}, {6}
    };

    VEC ans = bfs(adj, 1);
    for(auto x: ans) cout<<x<<" ";
    cout<<endl;
}​​


## DFS: Defth wise recursive Traversing:
void dfs(vector<vector<ll>>&adj, ll node, vector<ll>&visited, vector<ll>&dfsv) {
    dfsv.push_back(node);
    visited[node] = 1;
    for(auto neighbor: adj[node]) {
        if(!visited[neighbor]) {
            dfs(adj, neighbor, visited, dfsv);
        }
    }
}

int main() {
    vector<vector<ll>>adj{
        {}, {2, 6}, {1, 3, 4}, {2}, {2, 5}, {4, 8}, {1, 7, 9}, {6, 8}, {5, 7}, {6}
    };

    vector<ll>visited(9, 0);
    vector<ll>dfsv;
    dfs(adj, 1, visited, dfsv);
    for(auto x: dfsv) cout<<x<<" ";
    cout<<endl<<endl;
}
