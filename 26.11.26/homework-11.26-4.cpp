#include <iostream>
using namespace std;
int inputSort(int length, int a[], int x) {
  int pos = length;
  for (int i = 0; i < length; i++) {
    if (a[i] >= x) {
      pos = i;
      break;
    }
  }
  for (int j = length; j > pos; j--) {
    a[j] = a[j - 1];
  }
  a[pos] = x;
  return length + 1;
}

void printArr(const int a[], int length) {
  for (int i = 0; i < length; i++) {
    std::cout << a[i];
    if (i + 1 < length) {
      std::cout << ' ';
    }
  }
  std::cout << '\n';
}
int main() {
  const int MAXN = 100;
  int a[MAXN];
  int length;
  std::cout << "input arr";
  if (!(std::cin >> length) || length < 1 || length >= MAXN) {
    return 1;
  }
  for (int i = 0; i < length; ++i) {
    std::cin >> a[i];
  }
  int interrput;
  std::cout << "interrput";
  std::cin >> interrput;
  length = inputSort(length, a, interrput);
  printArr(a, length);
  return 0;
}
