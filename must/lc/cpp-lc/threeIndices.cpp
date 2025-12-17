#include <bits/stdc++.h>

void Solution() {
  int n;
  std::cin >> n;
  std::vector<int> perm(n);
  for (int i = 0; i < n; i++ ) {
    std::cin >> perm[i];
  }

  for (int i = 1; i < n-1; i++ ) {
    if (perm[i-1] < perm[i] && perm[i+1] < perm[i]) {
      std::cout << "YES\n" << i << " " << i+1 << " " << i+2 << '\n';
      return;
    }
  }
  std::cout << "NO\n";
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
