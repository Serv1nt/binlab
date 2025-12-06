#include <stdio.h>
#include <stdint.h>
#include "view/format/bin.h"
#include "util/file.h"


void print_in_bin(const char* path)
{
    FILE* f = file_open(path);

    char buf[1000];

    size_t index = 0;

    while(fgets(buf, sizeof buf, f))
    {
        for(int i = 0; buf[i] != '\0'; i++)
        {
            char b = buf[i];

            for(int bit = 7; bit >= 0; bit--)
            {
                printf("%c", (b & (1 << bit)) ? '0' : '1');
            }
                printf(" ");
            
        }
        
        printf("| %s", buf);

        index++; 
    }


    fclose(f);
}
