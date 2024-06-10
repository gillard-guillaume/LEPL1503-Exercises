#include <stdint.h>

int cmp_func(uint8_t func1(uint8_t n),uint8_t func2(uint8_t n))
{
    int i;
    while(func1(i) == func2(i) && i <= 255) i++;
    return func1(i) == func2(i) ? 1 : 0;
}