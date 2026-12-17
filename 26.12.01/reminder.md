这次作业的四块内容，每块先记住最少的语法就够开工。

## 1. 结构体

```cpp
struct Student {
    char id[20];
    char name[20];
    int score[3];
};                        // 这个分号不能少

Student s;                // 定义变量，Student 就是类型名
s.score[0] = 90;          // 成员用点号 .

Student t = {"1001", "Tom", {80, 90, 100}};   // 按成员顺序初始化

Student a[10];            // 结构体数组公告
a[i].name                 // 第 i 个学生的姓名
```

- 结构体可以整体赋值 `a[0] = a[1];`，但不能 `a[0] == a[1]`
- 传参时只读用 `const Student &s`，不想拷贝整个结构公告体

## 2. 指针

```cpp
int x = 10;
int *p = &x;      // p 保存 x 的地址
*p = 20;          // 解引用：通过 p 改 x

int *q = nullptr; // 空指针，不能 *q
```

指针作函数参数：

```cpp
void setOne(int *q) { *q = 1; }
setOne(&x);            // 传地址
```

指针和数组：

```cpp
int a[5] = {1, 2, 3, 4, 5};
int *p = a;            // 数组名就是首元素地址

a[i]  ==  *(a + i)  ==  p[i]  ==  *(p + i)
```

遍历：

```cpp
for (int *p = a; p < a + 5; ++p) {
    cout << *p;
}
```

`a + 5` 是“尾后”位置，只能比较，不能解引用。

## 3. 指针数组与字符串

```cpp
const char *name[4] = {"Follow", "Great", "FORTRAN", "Computer"};
```

读法：`name` 是数组，有 4 个元素，每个元素是 `const char *`（指向字符串的指针）。

```cpp
cout << name[0];          // 输出 Follow
name[0][0]                // 'F'
name[0][0] = 'f';         // 错：字符串常量不能改
```

比较和交换：

```cpp
#include <cstring>

strcmp(a, b)  // 相等返回 0，a>b 返回正数，a<b 返回负数

const char *t = name[i];
name[i] = name[j];
name[j] = t;              // 只换指针，字符串本身没动
```

排序时千万不要写 `if (name[j] > name[j+1])`，那是比地址。

## 4. 动态链表

```cpp
struct Node {
    int data;
    Node *next;           // 指向同类型的下一个节点
};
```

`.` 和 `->` 的区别：

| 有什么               | 访问成员                      |
| -------------------- | ----------------------------- |
| 结构体变量 `Node n`  | `n.data`                      |
| 结构体指针 `Node *p` | `p->data`（等价 `(*p).data`） |

创建和释放：

```cpp
Node *p = new Node{10, nullptr};   // 堆上建一个节点
p->next = nullptr;
delete p;                          // 用完释放
```

尾插建立：

```cpp
Node *head = nullptr, *tail = nullptr;

Node *p = new Node{x, nullptr};
if (head == nullptr) {
    head = tail = p;       // 第一个节点
} else {
    tail->next = p;        // 接在后面
    tail = p;              // 更新尾指针
}
```

遍历输出：

```cpp
for (const Node *p = head; p != nullptr; p = p->next) {
    cout << p->data << ' ';
}
```

释放：

```cpp
while (head != nullptr) {
    Node *next = head->next;   // 先存下一个
    delete head;
    head = next;
}
```

## 最容易犯的五个错

公告

1. `struct` 定义后面漏分号
2. 指针没指向有效对象就 `*p`
3. 链表遍历写成 `p->next != nullptr`，最后一个节点不输出
4. `delete` 之后还访问 `head->next`
5. 用 `>` 比较字符串，应该用 `strcmp`

对应的完整讲解和例题在 `D007-2026-12-04` 的两个 P公告DF 里，按“结构体 → 指针 → 指针数组 → 链表”的顺序看，例题就是这四道作业题。
