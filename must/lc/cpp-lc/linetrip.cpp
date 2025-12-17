#include <bits/stdc++.h>

void Solution(int n, int x) {
  std::vector<int> road(n);
  int maxDiff;
  for (int i=0; i<n; i++) {
    std::cin >> road[i];
    if (i==0) {
      maxDiff = road[i];
    }else {
      int currDiff = road[i] - road[i-1];
      maxDiff = (currDiff > maxDiff) ? currDiff : maxDiff;
    }
  }
  int finalDistance = 2* (x- road[n-1]);
  if (finalDistance > maxDiff) {
    std::cout << finalDistance << '\n';
  }else {
    std::cout << maxDiff << '\n';
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    int n , x;
    std::cin >> n >> x;
    Solution(n, x);
  }
  return EXIT_SUCCESS;
}
