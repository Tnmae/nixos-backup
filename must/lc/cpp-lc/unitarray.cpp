#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  int neg = 0;
  int pos = 0;
  for (int i = 0 ; i < n ; i++ ) {
    cin >> nums[i];
    if (nums[i] == 1) {
      pos++;
    }else {
      neg++;
    }
  }
  int operations = 0;
  while (!(neg%2 == 0 && pos>=neg)) {
    pos++;
    neg--;
    operations++;
  }
  cout << operations << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
