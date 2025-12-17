#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<long long> nums(n);
  cin >> nums[0];
  bool isSorted = true;
  int operations;
  for (int i = 1 ; i < n ; i++ ) {
    cin >> nums[i];
    if (nums[i-1] > nums[i]) {
      isSorted = false;
    }
  }
  if (isSorted) {
    long long diff = INT_MAX;
    for ( int i = 1 ; i < n ; i++ ) {
      long long currDiff = nums[i] - nums[i-1];
      diff = (currDiff < diff ) ? currDiff : diff;
    }
    operations = diff/2 + 1;
  }else {
    operations = 0;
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
