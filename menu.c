#include <stdio.h>
#include <ctype.h> //insant read
#include <stdio.h> //instant read
#include <unistd.h> //Sleep
#include "terminal.h" //Term manipulation

int main(){
    printf("Self proclaimed artist\n");
    sleep(3);
    alternateScreenBuffer();
    printf("====================== Menu ========================\n");
    printf("\n1) Typing \n2) Stats\n 3) Archive/Misc\n4) Quit\n");
    enableRawMode();
    char c;
    while (read(STDIN_FILENO, &c, 1) == 1 && c != 'q') {
        if (c == '1') {
            disableRawMode();
            returnNormalBuffer();

            execl("./typing", "typing", NULL);

            perror("execl");
            return 1;
        }
        if (c == '2') {
            return 1;
        } 
        if (c == '3') {
            return 1;
        } 
        if (c == '4') {
            return 1;
        } 
    }
    sleep(5);
    return 1;
}