#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;

    vector<pair<int, int>> activities;
    for (int i = 0; i < n; i++) {
      int start, finish;
      cin >> start >> finish;
      activities.push_back({finish, start});
    }

    sort(activities.begin(), activities.end());

    int lastFinish = 0;
    int answer = 0;

    for (auto activity : activities) {
      int finish = activity.first;
      int start = activity.second;

      if (start >= lastFinish) {
        answer++;
        lastFinish = finish;
      }
    }

    cout << answer << '\n';
  }
}
