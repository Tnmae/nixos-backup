#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  int two_count = 0;
  int index = 1;
  for (int i = 0 ; i < n ; i++ ) {
    cin >> nums[i];
    if (nums[i] == 2) {
      two_count++;
    }
  }
  if (two_count%2) {
    cout << -1 << '\n';
    return;
  }else {
    int req = two_count / 2;
    int current = 0;
    for (int i = 0 ; i < n ; i++) {
      if (nums[i] == 2) {
        current++;
        if (current == req) {
          index = i + 1;
          break;
        }
      }
    }
  }
  cout << index << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
