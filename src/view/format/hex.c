#include <stdio.h>
#include <stdint.h>
#include "view/format/hex.h"
#include "util/file.h"

void print_in_hex(const char* path)
{
    FILE *f = file_open(path);

    char buf[1000];
    
    size_t index = 0;

    while(fgets(buf, sizeof buf, f))
    {
        printf("%08zx: ", index);

        for(int i = 0; buf[i] != '\0'; i++)
        {
            printf("%02X ",buf[i]);
        }
        
        printf("| %s", buf);

        index++;
    }

       
    fclose(f);
}
