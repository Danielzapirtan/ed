#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef char ch;
typedef signed s;
typedef unsigned u;

#define LINELEN 80
#define INBUFLEN 4096
#define BUFSIZE 4194304
#define NEWLINE 10

ch buf[BUFSIZE];
ch currline[LINELEN];
ch inbuf[INBUFLEN];

extern void readline(void);
extern void append(void);
extern void insert(void);
extern void delete(void);
extern void search(void);

void readline(void) {
  ch *p = (ch *) inbuf;
  for (s i = 0; i < INBUFLEN - 1; i++) {
    if (feof(stdin))
      break;
    ch x = fgetc(stdin);
    if (x == NEWLINE)
      break;
    (*p++) = x;
  }
  (*p++) = 0;
}

int main(void) {
  const ch fname[] = "/tmp/untitled.txt";
  FILE *f = fopen(fname, "a");
  while (!feof(stdin)) {
    readline();
    if (strlen(inbuf) > 1)
    fprintf(f, "%s\n", inbuf);
  }
  fclose(f);
  return 0;
}

