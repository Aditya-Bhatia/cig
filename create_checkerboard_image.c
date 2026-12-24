#include <stdio.h>
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <string.h>

#define RED  0xFF0000FF
#define BLUE 0xFFFF0000

int main(int argc, char** argv) {
	if (argc != 2) {
		fprintf(stderr, "\033[0;31mUsage: program_name output_image\033[0m\n");
		return -1;
	}

	char* last = argv[1] + strlen(argv[1]) - 1;
	char* png = ".png";
	int match = 1;
	for (int i = 3; i >= 0; i--) {
		if (png[i] != *last) {
			match = 0;
			break;
		}
		last--;
	}

	if (!match) {
		fprintf(stderr, "\033[0;31mFile name doesn't end with .png\033[0m\n");
		return -1;
	}

	unsigned int data[600 * 600];
	memset(data, 0, 600 * 600 * sizeof(int));
	int redStart = 0;
	for (int i = 0; i < 600; i++) {
		redStart = (int)(i / 100) % 2 == 0 ? 1 : 0;
		for (int j = 0; j < 600; j++) {
			if ((int)(j / 100) % 2 == 0) {
				data[600 * i + j] = redStart ? RED : BLUE;
			}
			else
				data[600 * i + j] = redStart ? BLUE : RED;
		}
	}		


	int ret = stbi_write_png(argv[1], 600, 600, 4, data, 0);
        if (ret == 0) {
		fprintf(stderr, "\033[0;31mImage write error\033[0m\n");
		return -1;
	}	

	printf("Output Image written to: %s\n", argv[1]);

	return 0;
}
