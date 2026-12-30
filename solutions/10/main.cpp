#include <iostream>
#include <numeric>
#include <vector>

using int64 = long long;

int main() {
  int N = 2'000'000;
  std::vector<int> primes, min_p(N + 1);
  for (int i = 2; i <= N; i++) {
    if (min_p[i] == 0) {
      min_p[i] = i;
      primes.push_back(i);
    }
    for (int p : primes) {
      if (1LL * i * p > N)
        break;
      min_p[i * p] = p;
      if (min_p[i] == p)
        break;
    }
  }

  std::cout << std::accumulate(primes.begin(), primes.end(), 0LL) << "\n";
  return 0;
}
