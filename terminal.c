#include <stdio.h>
#include <termios.h>   // struct termios, tcgetattr, tcsetattr, TCSAFLUSH
#include <unistd.h>    // STDIN_FILENO
#include <stdlib.h>    // atexi

struct termios orig_termios; //for terminal manipulation

//Keyword to remember, ANSI ESCAPE SEQUENCE
//Link https://invisible-island.net/xterm/ctlseqs/ctlseqs.html

void disableRawMode() {
  tcsetattr(STDIN_FILENO, TCSAFLUSH, &orig_termios);
}

void enableRawMode() {
  tcgetattr(STDIN_FILENO, &orig_termios);
  atexit(disableRawMode);
  struct termios raw = orig_termios;
  raw.c_lflag &= ~(ECHO | ICANON);
  raw.c_lflag &= ~(ECHO);
  tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
}

void alternateScreenBuffer(){
  printf("\033[?1049h");
  fflush(stdout);
}