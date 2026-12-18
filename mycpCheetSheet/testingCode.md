# GCD Debugger | O(sqrt(a) + sqrt(b)) + sorting
# Displays divisors, common divisors and GCD.
# Assumes a, b > 0.

void GCD(ll a, ll b) {
    auto divisors = [](ll n) {
        VEC d;
        for (ll i = 1; i <= n / i; ++i) {
            if (n % i == 0) {
                d.push_back(i);
                if (i != n / i) d.push_back(n / i);
            }
        }
        sort(all(d));
        return d;
    };

    auto show = [](const VEC& v) {
        for (ll x : v) cout << x << spc;
        cout << nl;
    };

    VEC A = divisors(a), B = divisors(b), common;

    set_intersection(all(A), all(B), back_inserter(common));

    cout << "div(" << a << ") : "; show(A);
    cout << "div(" << b << ") : "; show(B);
    cout << "common  : "; show(common);
    cout << "gcd(" << a << ", " << b << ") = " << gcd(a, b) << nl;
}