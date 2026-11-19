#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
  char s[128];
  char ch;
  int i, j = 0;
  fgets(s, sizeof(s), stdin);
  s[strcspn(s, "\n")] = '\0';

  scanf("%c", &ch);

  for (i = 0; s[i] != '\0'; ++i) {
    if (s[i] != ch) {
      s[j] = s[i];
      ++j;
    }
  }
  s[j] = '\0';
  for (j = 0; s[j] != '\0'; ++j) {
    printf("%c", s[j]);
  }
  return EXIT_SUCCESS;
}
