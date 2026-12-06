// #include <algorithm>
#include <cstring>
#include <iostream>

void sortNames(const char *name[], int n) {
  for (int i = 0; i < n - 1; ++i) {
    for (int j = 0; j < n - 1 - i; ++j) {
      if (std::strcmp(name[j], name[j + 1]) > 0) {
        const char *t = name[j];
        name[j] = name[j + 1];
        name[j + 1] = t;
      }
    }
  }
  std::cout << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  // TODO: 在这里写逻辑
  const char *name[4] = {"Follow", "Great", "FORTRAN", "Computer"};
  sortNames(name, 4);
  //  std::sort(std::begin(name), std::end(name),
  //          [](const char *a, const char *b) { return std::strcmp(a, b) < 0; });

  for (const char *x : name) {
    std::cout << x << ' ';
  }
  return 0;
}
