#include <stdio.h>
#include "util/file.h"

FILE* file_open(const char* path)
{
    FILE *f = fopen(path, "rb");

    if(!f)
    {
        printf("Error open file %s\n", path);

        return NULL;
    }
    return f;
}
