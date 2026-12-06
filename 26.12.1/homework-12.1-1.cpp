#include <iostream>
#define MAXN 32

struct Student {
  char id[24];
  char name[24];
  float score[3];
};

void AvgScore(Student *n, int len, double *FinalAvgScore) {
  *FinalAvgScore = 0;
  float Peravg[MAXN];
  for (int i = 0; i < len; i++) {
    Peravg[i] = (n[i].score[0] + n[i].score[1] + n[i].score[2]) / 3;
  }
  for (int i = 0; i < len; i++) {
    *FinalAvgScore += Peravg[i];
  }
  *FinalAvgScore /= len;
}
int main() {

  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  Student n[MAXN];
  int len = 0;
  if (!(std::cin >> len) || len < 1 || len > MAXN) {
    return 0;
  }
  for (int i = 0; i < len; i++) {
    if (!(std::cin >> n[i].id >> n[i].name >> n[i].score[0] >> n[i].score[1] >> n[i].score[2])) {
      return 1;
    }
  }
  double FinalAvgScore = 0;
  AvgScore(n, len, &FinalAvgScore);

  std::cout << "AvgScore:" << FinalAvgScore;
  return 0;
}
