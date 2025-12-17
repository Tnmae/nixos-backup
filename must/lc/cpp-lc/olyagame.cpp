#include <bits/stdc++.h>
#define MAX_ELEMENT_SIZE 50001

using namespace std;

void Solution() {
  int n;
  cin >> n;
  long long minimum = INT_MAX;
  long long second_minimum = INT_MAX;
  vector<long long int> second_minimum_aray(n);
  while (n--) {
    int m;
    cin >> m;
    vector<long long> nums(m);
    cin >> nums[0];
    long long minimum_m = nums[0];
    long long second_minimum_m = minimum_m;
    long long diff = INT_MAX;
    int minimum_m_index = 0;
    for (int i = 1; i < m ; i++) {
      cin >> nums[i];
      if (minimum_m > nums[i]) {
        minimum_m = nums[i];
        minimum_m_index = i;
      }
    }
    for (int i = 0 ; i < m ; i++ ) {
      long long currDiff = nums[i] - minimum_m;
      if (i != minimum_m_index && currDiff < diff) {
        diff = currDiff;
      }
    }
    second_minimum_m = minimum_m + diff;
    minimum = (minimum_m < minimum ) ? minimum_m : minimum;
    second_minimum = (second_minimum_m < second_minimum) ? second_minimum_m : second_minimum;
    second_minimum_aray.push_back(second_minimum_m);
  }
  long long result = minimum - second_minimum;
  int len = second_minimum_aray.size();
  for (int i = 0 ; i < len ; i++ ) {
    result += second_minimum_aray[i];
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
