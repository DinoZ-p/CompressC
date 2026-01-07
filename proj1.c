#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "compress.h"
#include "decompress.h"

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("invalid input.\n");
        return 1;
    }

    // compress
    if (strcmp(argv[1], "-c") == 0) {
        compress(argv[2]);
		return 0;
    }
	// decompress
	if (strcmp(argv[1], "-d") == 0) {
        decompress(argv + 2, argc - 2);
		return 0;
    }
	else {
        // Invalid input
        printf("invalid input.\n");
        return 1;
    }

    return 0;
}
