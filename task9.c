#include <stdio.h>

int main() {
    int var1 = 100, var2 = 200, var3 = 300;
    int *p1 = &var1, *p2 = &var2, *p3 = &var3;
    int *temp;

    // Swap pointers
    temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    // Modify values through pointers
    *p1 += 50;   // var2 = 200 + 50 = 250
    *p2 -= 100;  // var3 = 300 - 100 = 200
    *p3 *= 2;    // var1 = 100 * 2 = 200

    // Reassign pointers
    p1 = &var3;
    p2 = &var1;
    p3 = &var2;

    // Modify values again
    *p1 /= 5;    // var3 = 200 / 5 = 40
    *p2 += 100;  // var1 = 200 + 100 = 300
    *p3 -= 50;   // var2 = 250 - 50 = 200

    printf("Final values:\n");
    printf("var1: %d\n", var1);
    printf("var2: %d\n", var2);
    printf("var3: %d\n", var3);

    return 0;
}
