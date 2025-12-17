#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  int max_blank = 0;
  int curr_blank = 0;
  for (int i = 0 ; i < n ; i++ ) {
    cin >> nums[i];
    if (nums[i] == 0) {
      curr_blank++;
    }else {
      curr_blank = 0;
    }
    max_blank = (max_blank < curr_blank) ? curr_blank : max_blank;
  }
  cout << max_blank << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
