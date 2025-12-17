#include <bits/stdc++.h>

using namespace std;

void Solution() {
  long long int x0, n;
  cin >> x0 >> n;
  long long int result = x0;
  long long int start = n - n%4 + 1;
  int initialSign = 1;
  if (x0%2 == 0) {
    initialSign *= -1;
  }
  int reset = 1;
  for (long long int i = start; i <= n ; i++) {
    if (reset == 2) {
      initialSign *= -1;
      reset = -1;
    }
    result += initialSign * i;
    reset++;
  }
  cout << result << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) Solution();
  return EXIT_SUCCESS;
}
