#include <stdio.h>
#include <termios.h>   // struct termios, tcgetattr, tcsetattr, TCSAFLUSH
#include <unistd.h>    // STDIN_FILENO
#include <stdlib.h>    // atexi

struct termios orig_termios; //for terminal manipulation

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

void returnNormalBuffer(){
  printf("\033[?1049l");
  fflush(stdout);
}

//1.1.2027
//Soooo humble
//Oh my days, ich bin so schlau, ich hab selber 
// ausgedacht das ich noch immer im buffer drinnen war
void alternateScreenBuffer(){
  atexit(returnNormalBuffer);
  printf("\033[?1049h");
  fflush(stdout);
}