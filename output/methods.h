#include <stdio.h>

int openFile(FILE **filePtr, const char filePath[], const char *mode);
void closeFile(FILE **filePtr);