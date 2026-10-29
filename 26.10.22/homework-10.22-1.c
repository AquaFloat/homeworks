#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
  int letter_num = 0,space_num = 0,digit_num = 0,others = 0;
  char str1[128];
/*
  if (fgets(str1, sizeof str1, stdin) == NULL) {
    return EXIT_FAILURE;
  }
  str1[strcspn(str1, "\r\n")] = '\0';
*/
  fgets(str1, 128, stdin);
  for ( unsigned char *p = str1 ;*p != '\0'; p++){
    if (*p =='\n' || *p =='\r') {
      continue;
    }
    else if(isalpha(*p)) letter_num++;
    else if(isdigit(*p)) digit_num++;
    else if(*p == ' ') space_num++;
    else others++;
  }
  printf("空格有：%d个\n字母有：%d个\n数字有：%d个\n其他还有 %d 个字符",space_num,letter_num,digit_num,others);
  return EXIT_SUCCESS;
}
