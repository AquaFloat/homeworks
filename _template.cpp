// 新作业模板：复制成 homework-<mm>.<dd>-<n>.cpp 再改
// 编译：g++ -std=c++17 -Wall -Wextra -Wpedantic  homework-11.20-1.cpp -o homework-11.20-1
// 或：  make run F=homework-11.20-1
#include <iostream>

int main()
{
    // 竞赛里可打开这两行加速；调试阶段建议先注释掉，方便和 printf 混用
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    // TODO: 在这里写逻辑
    std::cout << n << '\n';

    return 0;
}
