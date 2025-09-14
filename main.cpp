#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll A, B, C, D;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> A >> B >> C >> D;

  const auto& x = A + B - 1;
  const auto& y = C + D - 1;
  ll ans = 0;

  ans += x;
  ans %= 4;
  ans += y;
  ans %= 4;
  cout << ans + 1;

  return 0;
}
