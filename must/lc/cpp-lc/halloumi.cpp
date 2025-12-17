#include <iostream>
#include <bits/stdc++.h>

void Solution(size_t n, size_t window_size, bool isEqual) {
  if (window_size == 1) {
    if (isEqual) {
      std::cout << "YES" << '\n';
    }else {
      std::cout << "NO" << '\n';
    }
  }
  else if (window_size <= n) {
    std::cout << "YES" << '\n';
  }
}

int main(int arg, char **argv) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
   size_t n, window_size;
   std::cin >> n >> window_size;
   std::vector<int> vec(n);
   bool isEqual = true;
   bool inAscending = true;
   for (size_t i=0; i<n; i++) {
     std::cin >> vec[i];
     if (isEqual) {
       if (i == 0 ) {
         continue;
       }else {
        if (vec[i-1] == vec[i]) {
          continue;
        }else {
          isEqual = false;
        }
       }
     }
    if (vec[i-1] <= vec[i]) {
      continue;
    }else {
      inAscending = false;
    }
   }
   if (inAscending) {
     std::cout << "YES" << '\n';
   }else {
     Solution(n, window_size, isEqual);
   }
  }

  return EXIT_SUCCESS;
}
