#include <bits/stdc++.h>

void Solution() {
  int a, b;
  std::cin >> a >> b;
  int kingx, kingy;
  int queenx, queeny;
  std::cin >> kingx >> kingy;
  std::cin >> queenx >> queeny;
  int knightx, knighty;
  int result= 0;
  std::vector<std::pair<int, int>> kingCheck;
  std::vector<std::pair<int, int>> queenCheck;
  if (a==b) {
    std::vector<int> knightMoves = {a, -a};
    for (int i=0; i<knightMoves.size(); i++) {
      for (int j=0; j<knightMoves.size(); j++) {
        queenCheck.push_back({queenx + knightMoves[i], queeny + knightMoves[j]});
        kingCheck.push_back({kingx + knightMoves[i], kingy + knightMoves[j]});
      }
    }
    for (int i=0; i<kingCheck.size(); i++) {
      for (int j=0; j<queenCheck.size() ; j++) {
        if (kingCheck[i].first==queenCheck[j].first && kingCheck[i].second == queenCheck[j].second) {
          result++;
        }
      }
    }
  }else if (!a || !b) {
    a = std::max(a, b);
    std::vector<int> knightMoves = {a, -a};
    for (int i=0; i<knightMoves.size(); i++) {
      for (int j=0; j<knightMoves.size(); j++) {
        queenCheck.push_back({queenx + knightMoves[i], queeny + knightMoves[j]});
        kingCheck.push_back({kingx + knightMoves[i], kingy + knightMoves[j]});
      }
    }
    for (int i=0; i<kingCheck.size(); i++) {
      for (int j=0; j<queenCheck.size() ; j++) {
        if (kingCheck[i].first==queenCheck[j].first && kingCheck[i].second == queenCheck[j].second) {
          result++;
        }
      }
    }
  }else {
    std::vector<int> knightMoves = {a, -a, b, -b};
    for (int i=0; i<knightMoves.size(); i++) {
      for (int j=0; j<knightMoves.size(); j++) {
        if (knightMoves[i] == knightMoves[j] || knightMoves[i] == -knightMoves[j]) {
          continue;
        }else {
          queenCheck.push_back({queenx + knightMoves[i], queeny + knightMoves[j]});
          kingCheck.push_back({kingx + knightMoves[i], kingy + knightMoves[j]});
        }
      }
    }
    for (int i=0; i<kingCheck.size(); i++) {
      for (int j=0; j<queenCheck.size() ; j++) {
        if (kingCheck[i].first==queenCheck[j].first && kingCheck[i].second == queenCheck[j].second) {
          result++;
        }
      }
    }
  }
  std::cout << result << '\n';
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
