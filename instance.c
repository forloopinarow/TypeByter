#define _POSIX_C_SOURCE 200809L

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>

struct termios orig_termios;

void disableRawMode(void) {
    tcsetattr(STDIN_FILENO, TCSAFLUSH, &orig_termios);
}

void enableRawMode(void) {
    tcgetattr(STDIN_FILENO, &orig_termios);
    atexit(disableRawMode);

    struct termios raw = orig_termios;
    raw.c_lflag &= (tcflag_t)~(ECHO | ICANON);
    tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
}
/* brauch ich lwky nicht
void clearScreen(void) {
    static const char clear_seq[] = "\x1b[1;1H\x1b[2J\x1b[3J";
    write(STDOUT_FILENO, clear_seq, sizeof(clear_seq) - 1);
}
*/

int main(void) {
    int finished = 1;

    enableRawMode();
    char c;
    while (read(STDIN_FILENO, &c, 1) == 1 && c != 'q' || finished) {
        if (iscntrl(c)) {
            printf("%d\r\n", c);
            fflush(stdout);
        } else {
            printf("%d ('%c')\r\n", c, c);
            fflush(stdout);
        }
    }

    return 0;
}