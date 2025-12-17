#include <bits/stdc++.h>

void Solution(int n) {
  std::vector<int> vec(n);
  std::vector<int> b;
  std::vector<int> c;
  int lenb= 0;
  int lenc= 0;
  int max= 0;
  for (int i=0; i<n; i++) {
    std::cin >> vec[i];
    max = (max > vec[i]) ? max : vec[i];
  }
  for (int i=0; i<n; i++) {
    if (max == vec[i]) {
      c.push_back(vec[i]);
      lenc++;
    }else {
      b.push_back(vec[i]);
      lenb++;
    }
  }
  if (!lenb) {
    std::cout << -1 <<'\n';
  }else {
    std::cout << lenb << " " << lenc << '\n';
    for (int i=0; i<lenb; i++) {
      std::cout << b[i] << " ";
    }
    std::cout << '\n';
    for (int i=0; i<lenc; i++) {
      std::cout << c[i] << " ";
    }
    std::cout << '\n';
  }
}

int main() {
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
