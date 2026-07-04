#include <stdio.h>
#include <string.h>

int to_c (const char *inpath, const char *outpath);

int main (int argc, char *argv[]) {
    if (argc < 2) {
        printf("Error: Provide atleast one argument\n");
        printf("Try this command: ezelab --help\n");

        return 1;
    } else {
        if (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0) {
            printf("flags:\n");
            printf("    -h, --help: Print a helpful screen showing flags.\n");
            printf("    -c, --compile file-dir result-dir: Compile an Ezelab script at file-dir to an object of the same name in result-dir\n"); 
        } else if (strcmp(argv[1], "-c") == 0 || strcmp(argv[1], "--compile") == 0) {
            if (argc < 4) {
                printf("Error: Expected an Ezelab script file and output directory argument\n");

                return 1;
            }
            to_c(argv[2], argv[3]);
        }
    }
    return 0;
}

int to_c (const char *inpath, const char *outpath) {
    printf("Compiling %s to %s\n", inpath, outpath);
    return 0;
}