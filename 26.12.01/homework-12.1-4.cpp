#include <iostream>

struct Node {
  int data;
  Node *next;
};

Node *createList(int n) {
  Node *head = nullptr;
  Node *tail = nullptr;
  for (int i = 0; i < n; i++) {
    int x;
    std::cin >> x;

    Node *p = new Node{x, nullptr};
    if (head == nullptr) {
      head = tail = p;

    } else {
      tail->next = p;
      tail = p;
    }
  }
  return head;
}

void printList(const Node *head) {
  for (const Node *p = head; p != nullptr; p = p->next) {
    std::cout << p->data << ' ';
  }
  std::cout << '\n';
}

void destroyList(Node *head) {
  while (head != nullptr) {
    Node *Next = head->next;
    delete head;
    head = Next;
  }
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int n;
  if (!(std::cin >> n) || n < 0) {
    return 1;
  }
  // TODO: 在这里写逻辑
  Node *head = createList(n);
  printList(head);
  destroyList(head);

  return 0;
}
