#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  if (!(cin >> t))
    return 0;

  while (t--) {
    int n;
    if (!(cin >> n))
      return 0;

    vector<pair<int, int>> edges;

    for (int node = 2; node <= n; node++) {
      int current = 1;

      while (true) {
        cout << "? " << current << ' ' << node << endl;

        int midpoint;
        if (!(cin >> midpoint) || midpoint == -1)
          return 0;

        if (midpoint == current) {
          edges.push_back({current, node});
          break;
        }

        current = midpoint;
      }
    }

    cout << '!';
    for (auto edge : edges)
      cout << ' ' << edge.first << ' ' << edge.second;
    cout << endl;
  }
}
