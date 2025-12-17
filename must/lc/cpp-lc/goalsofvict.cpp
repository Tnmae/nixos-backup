#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> goals(n-1);
  int result= 0;
  for (int i=0; i<n-1; i++) {
    std::cin >> goals[i];
    result += goals[i];
  }
  std::cout << -result << '\n';
}

int main(int argc, char **argv) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    int n;
    std::cin >> n;
    Solution(n);
  }
  return EXIT_SUCCESS;
}
