#include <stdio.h>
#include <stdlib.h>
#include "util/file.h"

void find_bytes(const char* path, const char* hex_pattern)
{
    char pattern[256];
    int pattern_len = 0;

    
    for (int i = 0; hex_pattern[i]; i += 2)
    {
        int b;
        
        if (sscanf(&hex_pattern[i], "%2x", &b) != 1) 
        {
            printf("Invalid hex: %s\n", &hex_pattern[i]);
            return;
        }
        
        pattern[pattern_len++] = b;
        if (hex_pattern[i+2] == ' ') i++;
    }

    FILE* f = file_open(path);

    int c;
    int match = 0;
    size_t index = 0;

    while ((c = fgetc(f)) != EOF)
    {
        if (c == pattern[match]) match++;
        else 
            match = 0;

        if (match == pattern_len)
        {
            printf("FOUND at offset %ld\n", index - pattern_len + 1);
            
            for(int i = 0; i < pattern_len; i++)
            {
                char tmp = pattern[i];

                printf("%c", (tmp >= 32 && tmp <= 126) ? tmp : '.');
                printf("\n");
            
                match = 0;
        
            }
        }
        index++;
    }

    fclose(f);
}
