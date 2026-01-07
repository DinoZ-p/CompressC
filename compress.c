#include <stdio.h>
#include <string.h>
#include "compress.h"


void compress(char* dna) {
	int length = strlen(dna);
	char binary[length * 2 + 1];
	binary[length * 2] = '\0';

	// add bytes
	for (int i = 0; i < length; i++) {
        char currentChar = dna[i];
        if (currentChar == 'A') {
            binary[i * 2] = '0';
            binary[i * 2 + 1] = '0';
        } else if (currentChar == 'T') {
            binary[i * 2] = '0';
            binary[i * 2 + 1] = '1';
        } else if (currentChar == 'C') {
            binary[i * 2] = '1';
            binary[i * 2 + 1] = '0';
        } else if (currentChar == 'G') {
            binary[i * 2] = '1';
            binary[i * 2 + 1] = '1';
        } else {
            //invalid characters
			printf("Error: invalid characters.\n");
        }
	}
	printf("%d ", length);
	int comLength = (length * 2 + 7) / 8;
	for (int i = 0; i < comLength; i++) {
        unsigned char byte = 0;
        for (int j = 0; j < 8 && (i * 8 + j < length * 2); j++) {
            int binaryValue = (binary[i * 8 + j] == '0') ? 0 : 1;
			byte |= binaryValue << (7 - j);
        }
        printf("%d ", byte); // Print compressed byte
    }
	printf("\n");

}
