#include<stdio.h>
#include<fcntl.h>
#include <sys/stat.h>
#include <sys/mman.h>



/*
 * @pre filename != NULL, name of the file
 * @post returns the sum of all integers stored in the binary file.
 *       return -1 if the file can not be open.
 *       return -2 if the file can not be closed.
 *       return -3 if mmap() fails.
 *       return -4 if munmap() fails.
 *       return -5 if fstat() fails.
 */
int sum_file(char *filename)
{
    int file = open(filename, O_RDWR);
    if (open == -1) return -1;
    struct stat info;
    if (fstat(file, &info) == -1){
        close(file);
        return -5;
    }
    int memory = mmap()


}