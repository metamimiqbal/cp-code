# Complement Counting + Even Gap Distribution
# Use: max number of substrings containing at least one '1'
#      (length n, exactly m ones)
# Idea: answer = all substrings - all-zero substrings
#       split n-m zeros evenly into m+1 gaps
# Time: O(1), Space: O(1)
# total substrings - all-zero substrings (zeros split evenly)
// number of substrings in a block of length a
ll T(ll a) { return a * (a + 1) / 2; }
void solve() {
    ll n, m; // n = length of the binary string; m = number of one in the binary string
    cin >> n >> m;

    ll z = n - m;    // zeros
    ll k = m + 1;    // gaps
    ll q = z / k;    // base gap size
    ll r = z % k;    // gaps that get one extra zero

    ll bad = (k - r) * T(q) + r * T(q + 1);
    cout << T(n) - bad << '\n';
}



