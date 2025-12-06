#include <stdio.h>
#include <string.h>
#include <stdlib.h>


#include "view/format/bin.h"
#include "view/format/dec.h"
#include "view/format/hex.h"



void print_help() 
{
    
    printf("  binlab <command> <file> [options]\n\n");

    printf
    (
        "  Commands:\n"
        "  stats           - file statistics\n"
        "  view-bin        - show in binary\n"
        "  view-hex        - showw in hex\n"
        "  view-dec        - show decimal output\n"
        "  find            - sequence search\n"
        "  replace         - byte replacement\n"
        "  cut             - cut out the range\n"
        "  write           - write data to a file\n"
        "  img-png         - info with PNG\n"
        "  img-jpg         - info with JPEG\n"
        "  audio-wav       - info about WAV\n"
        "  audio-mp3       - info about MP3\n"
    );
}   


int main(int argc, char* *argv)
{

     
    if (argc < 2) {
        print_help();
        return 1;
    } 

    const char* cmd = argv[1];
    const char* f = (argc > 2) ? argv[2]: NULL;

    
    if(!f && strcmp(cmd, "help") != 0)
    {
        printf("Error: file not specidied.\n");
        print_help();
        return 1;
    }
    else if (strcmp(cmd, "view-bin") == 0) 
    {
        print_in_bin(f);
    } 
    else if (strcmp(cmd, "view-hex") == 0) 
    {
        print_in_hex(f);
    }
    else if (strcmp(cmd, "view-dec") == 0) 
    {
        print_in_dec(f);
    }
    


}
