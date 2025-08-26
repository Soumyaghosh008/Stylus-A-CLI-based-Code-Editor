#ifndef EDITOR_H
#define EDITOR_H

#define _DEFAULT_SOURCE
#define _BSD_SOURCE
#define _GNU_SOURCE

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <termios.h>

// Add these key constants
#define HOME_KEY 1000
#define END_KEY 1001
#define PAGE_UP 1002
#define PAGE_DOWN 1003
#define ARROW_UP 1004
#define ARROW_DOWN 1005
#define ARROW_LEFT 1006
#define ARROW_RIGHT 1007
#define DEL_KEY 1008
#define BACKSPACE 127

#define CTRL_KEY(k) ((k) & 0x1f)

struct abuf
{
    char *b;
    int len;
};

#define ABUF_INIT {NULL, 0}

// Forward declaration of editorSyntax
struct editorSyntax;

// Define erow structure first
typedef struct erow
{
    int idx;
    int size;
    int rsize;
    char *chars;
    char *render;
    unsigned char *hl;
    int hl_open_comment;
} erow;

struct editorConfig
{
    int cx, cy;
    int rx;
    int rowoff;
    int coloff;
    int screenrows;
    int screencols;
    int numrows;
    erow *row; // Now this points to a complete type
    int dirty;
    char *filename;
    char statusmsg[80];
    time_t statusmsg_time;
    struct termios orig_termios;
    struct editorSyntax *syntax;
};

// Function declarations
void abAppend(struct abuf *ab, const char *s, int len);
void abFree(struct abuf *ab);
void editorInsertChar(int c);
void editorInsertNewline();
void editorDelChar();
void editorMoveCursor(int key);
void editorProcessKeypress();
void editorInit();
int editorRowCxToRx(erow *row, int cx);
void editorUpdateRow(erow *row);
void editorInsertRow(int at, char *s, size_t len);
void editorFreeRow(erow *row);

#endif