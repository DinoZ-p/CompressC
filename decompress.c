#include <stdio.h>
#include <stdlib.h>
#include "decompress.h"

void decompress(char *compressed[], int compLength) {
    int length = atoi(compressed[0]);

    char dna[length + 1];
    dna[length] = '\0'; // last char is null

    int dnaIndex = 0;
    for (int i = 1; i < compLength; i++) { // Start from index 1 to skip the length
        unsigned char byte = (unsigned char)atoi(compressed[i]);

        for (int j = 0; j < 4 && dnaIndex < length; j++) { // Extract 4 from each byte
            int shift = (3 - j) * 2; // Shift to extract 2 bits
            int dnabyte = (byte >> shift) & 0b11; // Extract 2 bits

            char dnaChar;
			if (dnabyte == 0b00) {
				dnaChar = 'A';
			}
			else if (dnabyte == 0b01) {
				dnaChar = 'T';
			}
			else if (dnabyte == 0b10) {
				dnaChar = 'C';
			}
			else if (dnabyte == 0b11) {
				dnaChar = 'G';
			}
			else {
				dnaChar = '\0';
			}

            // append dna string
            if (dnaChar != '\0') {
                dna[dnaIndex++] = dnaChar;
            }
        }
    }

    // Print the decompressed DNA string
    printf("%s\n", dna);
}
