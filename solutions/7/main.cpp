#include <iostream>
#include <vector>

using int64 = long long;

int main() {
  int N = 150000;
  std::vector<int> primes, min_p(N + 1, 0);
  for (int i = 2; i <= N; i++) {
    if (min_p[i] == 0) {
      primes.push_back(i);
      min_p[i] = i;
    }
    for (int p : primes) {
      if (1LL * p * i > N)
        break;
      min_p[i * p] = p;
      if (min_p[i] == p)
        break;
    }
  }
  std::cout << primes[10000] << "\n";
  return 0;
}
