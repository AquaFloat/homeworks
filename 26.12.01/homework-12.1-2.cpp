#include <algorithm>
#include <functional>
#include <iostream>

void sortabc(int *arr) {
  std::sort(arr, arr + 3, std::greater<int>());
}
int main() {
  // 竞赛里可打开这两行加速；调试阶段建议先注释掉，方便和 printf 混用
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int arr[3];
  if (!(std::cin >> arr[0] >> arr[1] >> arr[2])) {
    return 0;
  }

  // TODO: 在这里写逻辑
  sortabc(arr);
  for (int i = 0; i < 3; i++) {
    std::cout << arr[i] << ' ';
  }
  std::cout << '\n';
  return 0;
}
