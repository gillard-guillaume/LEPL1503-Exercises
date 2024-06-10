#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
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
    int file = open(filename, O_RDONLY);
    if (file == -1) return -1;
    struct stat info;
    if (fstat(file, &info) == -1){
        close(file);
        return -5;
    }

    if (info.st_size == 0) {
        close(file);
        return 0;
    }

    void *memory = mmap(NULL, info.st_size, PROT_READ, MAP_PRIVATE, file, 0);
    if (memory == MAP_FAILED){
        close(file);
        return - 3;
    }

    int int_number = info.st_size / sizeof(int);
    int *data = (int *) memory;
    int sum = 0;
    for (int i = 0; i < int_number; i++){
        sum += data[i];
    }
    
    if (munmap(memory, info.st_size) == -1) {
        close(file);
        return -4;
    }

    if (close(file) == -1) return -2;

    return sum;
}