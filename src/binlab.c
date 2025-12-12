#include "view/format/bin.h"
#include "view/format/dec.h"
#include "view/format/hex.h"
#include "util/help.h"
#include "search/find.h"

#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(int argc, char** argv)
{ 
    if (argc < 2) 
    {
        print_help();
        return 1;
    } 

    const char* cmd = argv[1];
    const char* f = (argc > 2) ? argv[2]: NULL;

    if(strcmp(cmd, "view-bin") == 0) 
        print_in_bin(f);
    else if (strcmp(cmd, "view-hex") == 0) 
        print_in_hex(f);
    else if (strcmp(cmd, "view-dec") == 0) 
        print_in_dec(f);
    else if (strcmp(cmd, "find") == 0)
        find_bytes(argv[2], argv[3]);
    else if (strcmp(cmd, "help") == 0)
        print_help();
    else
        printf("Unknow command, try again.\n");

    return 0;
}
