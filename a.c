#include <stdio.h>

int main(void) {
  int i = 10;
  for (int k = 0; k < i; k++) {
    printf("i=%d", k + i);
  }
  return 0;
}