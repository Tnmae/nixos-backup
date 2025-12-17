#include <bits/stdc++.h>

int score[10][10] = {
  {1,1,1,1,1,1,1,1,1,1},
  {1,2,2,2,2,2,2,2,2,1},
  {1,2,3,3,3,3,3,3,2,1},
  {1,2,3,4,4,4,4,3,2,1},
  {1,2,3,4,5,5,4,3,2,1},
  {1,2,3,4,5,5,4,3,2,1},
  {1,2,3,4,4,4,4,3,2,1},
  {1,2,3,3,3,3,3,3,2,1},
  {1,2,2,2,2,2,2,2,2,1},
  {1,1,1,1,1,1,1,1,1,1},
};

void Solution() {
  std::vector<std::string> target(10);
  int result = 0;
  for (int i=0; i<10; i++) {
    std::getline(std::cin >> std::ws, target[i]);
  }

  for (int i=0; i<10; i++) {
    for (int j=0; j<10; j++) {
      if (target[i][j] == 'X') {
        result += score[i][j];
      }
    }
  }
  std::cout << result << '\n';
}

int main(int argc, char **argv) {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin >> t;
  while (t--) {
    Solution();
  }
  return EXIT_SUCCESS;
}
