#include "util/help.h"
#include <stdio.h>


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
