#include "stdbool.h"
struct Person {
  unsigned int age;
  enum { M, F, D } gender;
  char *name
}; // struct definition is similar to `enum`

struct Person mand1 = {.age = 55, .gender = M, .name = "Jens"};
struct Person kvinde1 = {.age = 70, .gender = F, .name = "Lene"};
struct Person DK = {.age = 12, .gender = D, .name = "XYZ"};
// Pay attention to `.`s
// Alternatively: {0, 0, "banana"} in short
bool areequal(struct Person a, struct Person b) {
  if (a.gender == b.gender) {
    return true;
  }
  return false
}
int main() {
  bool tap = areequal(mand1, kvinde1);
  // Access elements with `.`

  struct Shape s2 = {};
  // Can be initialized similar to arrays
}