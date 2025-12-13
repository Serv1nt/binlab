#include <stdio.h>
#include <string.h>
#include "util/file.h"

#define GREEN "\x1b[92m"
#define RST "\x1b[0m"

void find_bytes(const char* path, const char* pattern)
{
    FILE *f = file_open(path);

    char buf[1024];
    size_t index = 0;
    size_t pat_len = strlen(pattern);

    while (fgets(buf, sizeof buf, f))
    {
        printf("%08zx: ", index);

        size_t i = 0;
        while (buf[i] != '\0')
        {
            if (strncmp(&buf[i], pattern, pat_len) == 0)
            { 
                for (size_t j = 0; j < pat_len; j++)
                    printf(GREEN "%02X " RST, buf[i + j]);

                i += pat_len;
            }
            else
            {
                printf("%02X ", buf[i]);
                i++;
            }
        }

        printf("| %s", buf);

        index++;
    }

    fclose(f);
}
