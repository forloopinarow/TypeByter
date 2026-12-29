#include <stdio.h>
#include <termios.h>   // struct termios, tcgetattr, tcsetattr, TCSAFLUSH
#include <unistd.h>    // STDIN_FILENO
#include <stdlib.h>    // atexi

struct termios orig_termios; //for terminal manipulation

int main(){
    printf("Hello World\n");

    return 1;
}



void disableRawMode() {
  tcsetattr(STDIN_FILENO, TCSAFLUSH, &orig_termios);
}

void enableRawMode() {
  tcgetattr(STDIN_FILENO, &orig_termios);
  atexit(disableRawMode);
  struct termios raw = orig_termios;
  raw.c_lflag &= ~(ECHO);
  tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
}