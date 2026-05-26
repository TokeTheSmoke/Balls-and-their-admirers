#include <stdio.h>

char data = 0b1000'0110;

// YOUR CODE HERE

int main() {
  u.data_signed = data;
  printf("%d\n", u.data_signed);
  printf("%d\n", u.data_unsigned);
  // We omit the character representation,
  // because many terminals use UTF-8 and
  // these values > 127 do not correspond
  // to a symbol in UTF-8
}