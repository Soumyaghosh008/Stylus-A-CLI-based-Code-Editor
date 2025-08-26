#ifndef FILEIO_H
#define FILEIO_H

#include <fcntl.h>

char *editorRowsToString(int *buflen);
void editorOpen(char *filename);
void editorSave();

#endif