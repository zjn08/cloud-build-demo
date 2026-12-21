#include <stdio.h>
int add(int, int);
int mul(int, int);
const char *hello(void);
int main(void) {
    printf("%s\n", hello());
    printf("add(2,3)=%d mul(4,5)=%d\n", add(2,3), mul(4,5));
    return 0;
}
