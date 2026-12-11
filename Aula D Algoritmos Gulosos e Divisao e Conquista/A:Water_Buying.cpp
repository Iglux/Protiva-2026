#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    long long n, a, b;
    cin >> n >> a >> b;

    long long pairCost = min(2 * a, b);
    cout << (n / 2) * pairCost + (n % 2) * a << '\n';
  }
}
