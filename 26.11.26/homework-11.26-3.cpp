#include <iostream>
#include <vector>
using namespace std;
void getArray(std::vector<int> a) {
  for (int &x : a) {
    std::cin >> x;
  }
}

void selectsort(std::vector<int> &a) {
  int n = static_cast<int>(a.size());
  for (int i = 0; i < n - 1; i++) {
    int minI = i;
    for (int j = i + 1; j < n; j++) {
      if (a[j] < a[minI]) {
        minI = j;
      }
    }
    if (minI != i) {
      int tmp = a[i];
      a[i] = a[minI];
      a[minI] = tmp;
    }
  }
}

void printArray(const std::vector<int> &a) {
  for (int i = 0; i < static_cast<int>(a.size()); ++i) {
    std::cout << a[i];
    if (i + 1 < static_cast<int>(a.size())) {
      std::cout << ' ';
    }
  }
  std::cout << '\n';
}
int main() {
  int n;
  std::cout << "input length: ";
  if (!(std::cin >> n) || n < 1 || n > 100) {
    return 1;
  }
  std::cout << "input Array";
  std::vector<int> a(n);
  getArray(a);
  selectsort(a);
  printArray(a);
  return 0;
}
