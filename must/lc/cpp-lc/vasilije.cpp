#include <bits/stdc++.h>

void Solution() {
  long long unsigned int n, k;
  long long int x;
  std::cin >> n >> k >> x;
  long long int min = k*(k+1)/2;
  long long int max = (n)*(n+1)/2 - (n-k)*(n-k+1)/2;
  if (x <= max && x>=min) {
    std::cout << "YES\n";
  }else {
    std::cout << "NO\n";
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    Solution();
  }
  return EXIT_SUCCESS;
}
