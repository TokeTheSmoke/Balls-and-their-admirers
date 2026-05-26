#include <stdio.h>
#include <string.h>

int a[] = {4, 2};

struct {
  int a, b;
} s = {4, 2};

void set_first_element_to_zero_array(typeof(a) a) { a[0] = 0; }
void set_first_element_to_zero_struct(typeof(s) s) { s.a = 0; }

void are_values_of_a_and_s_equal() {
  puts(memcmp(a, &s, sizeof(a)) ? "a != b" : "a == b");
}

int main() {
  are_values_of_a_and_s_equal();

  puts("set_first_element_to_zero()");
  set_first_element_to_zero_array(a);
  set_first_element_to_zero_struct(s);

  are_values_of_a_and_s_equal();
}