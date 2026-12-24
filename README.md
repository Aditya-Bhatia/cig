# CIG
Creates a simple Red-Blue checkerboard image for a specified image format using stb_image_write library

# Usage
Compile the c file using your compiler and flags of choice. Make sure you have the stb_image_write.h file in the same folder (link below).

To run - ./<program_name> <output_image_name>.<image_file_format>

Currently only .png files are supported. I plan on adding support for most image formats that the stb library supports. The program will pick the appropriate write function based on the file format you provide for the output image file.

# Credits
nothings/stb image_write library - https://github.com/nothings/stb/blob/master/stb_image_write.h
