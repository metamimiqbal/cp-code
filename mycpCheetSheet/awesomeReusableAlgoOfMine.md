## **Prefix Maximum Sum — Greedy Insertion at Beginning or End**

**Pattern:** When inserting an element to maximize the sum of prefix maximums, maintain two running states instead of exploring every insertion position.

**Example:** `v = [7, 2, 6, 10], x = 9` → `ans = [18, 27, 36, 46]`

```
// Pattern: Prefix Maximum Sum — Greedy Insertion
// Find maximum prefix-maximum sum after inserting x exactly once
// for every prefix of a 1-indexed array.
//
// Time: O(n) | Auxiliary Space: O(1)

void solve() {
    ll n, x; cin>>n>>x;
    VEC v(n+1);
    rep(i, 1, n+1) cin>>v[i];

    ll psum = 0, nmx = 0;
    ll xmx = x, xsum = max(x, v[1]);

    rep(i, 1, n+1) {
        // Maintain maximum with and without x
        xmx = max(xmx, v[i]);
        nmx = max(nmx, v[i]);

        // Case 1: Insert x before/after the first element
        xsum += xmx;

        // Case 2: Insert x at the end
        // If x > nmx, Case 1 already dominates
        cout<<max(xsum, psum + 2*nmx)<<spc;

        // Accumulate original prefix maximum
        psum += nmx;
    }
    cout<<nl;
}
```

**Reusable intuition:** When an operation appears to have many possible positions, investigate whether a few extreme positions dominate all intermediate choices. Maintain their contributions incrementally instead of recomputing them.

**Pattern family:** Greedy + Running Maximum + Prefix Accumulation.

I preserved your implementation and update order; only the comments and formatting were refined.