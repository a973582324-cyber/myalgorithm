#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<int> getPrimes(int n) {
    vector<char> isPrime(n + 1, true);
    vector<int> primes;

    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i <= n; i++) {
        if (!isPrime[i]) continue;

        primes.push_back(i);

        for (ll j = 1LL * i * i; j <= n; j += i)
            isPrime[j] = false;
    }

    return primes;
}

const vector<int> primes = getPrimes(31623);

void solve() {
    ll l, r;
    cin >> l >> r;

    ll len = r - l + 1;

    if (len >= 180) {
        cout << "Yes\n";
        return;
    }

    vector<char> isPrime(len, true);

    for (int p : primes) {
        if (1LL * p * p > r) break;

        ll start = max(1LL * p * p,(l + p - 1) / p * p);

        for (ll x = start; x <= r; x += p)
            isPrime[x - l] = false;
    }

    int cnt = 0;

    for (int i = 0; i < len; i++) {
        if ( isPrime[i])
            cnt++;
    }

    cout << (3LL * cnt < len ? "Yes\n" : "No\n");
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();
}