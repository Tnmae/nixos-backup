#include <bits/stdc++.h>

using namespace std;

void Solution() {
  int n;
  cin >> n;
  vector<int> nums(n);
  for (int i = 0; i < n ; i++ ) {
    cin >> nums[i];
  }
  if (n == 1) {
    cout << 0 << '\n';
    return;
  }
  map<int, int> freq;
  for ( int i = 0; i < n; i++) {
    freq[nums[i]]++;
  }
  int max_freq = 0;
  for ( map<int, int>::iterator iter = freq.begin() ; iter != freq.end() ; iter++) {
    max_freq = (max_freq < iter->second) ? iter->second : max_freq;
  }
  int min_operations = 0;
  int copy = 1;
  int swap = (max_freq <= n/2 ) ? max_freq : n - max_freq;
  int non_equal = n - max_freq;
  while (non_equal) {
    min_operations += copy + swap;
    non_equal -= swap;
    swap = ( swap * 2 > non_equal ) ? non_equal : swap * 2;
  }
  cout << min_operations << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
