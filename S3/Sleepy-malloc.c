#include <unistd.h>

/* Wrapper to the malloc system call.
 * If malloc fails, sleep for 5 seconds, and then try again.
 * If malloc failed 10 times in a row, return NULL.
 */
void *sleepy_malloc(size_t s)
{
    int *ptr = (int *) malloc(s);
    int count = 0;
    while (ptr == NULL && count < 9)
    {
        sleep(5);
        ptr = (int *) malloc(s);
        count++;
    }
    return ptr;
}