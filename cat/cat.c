#include <fcntl.h>
#include <unistd.h>

int cat(char *fich)
{
    int find;
    char *size_fich[30000];
    int size;
    int i = 0;
    while (fich[i] != ('\0')) {
        find = (open(fich[i], O_RDONLY));
        if (find == -1) {
            return -1;
        }
        size = read(find, size_fich, 29999);
        size_fich[size];
        write(1, size_fich, size);
        close(find);
        i++;
    }
    return 0;
}