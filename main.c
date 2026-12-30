#include <stdio.h>
#include <termios.h>
#include <stdlib.h>
#include <unistd.h> // for fork apparently
#include <sys/types.h> /* for pid_t */
#include <sys/wait.h> /* for wait */

int main(void)
{
    printf("\033[?1049h");
    enableRawMode();
    printf("Hello World \n");
    printf("=============================================\n");
    printf("\n");
    printf("What do you want to do? \n");
    printf("1) Test your typing speed. \n");
    printf("2) Stats. \n");
    printf("3) Archive. \n");
    printf("\n");
    printf("=============================================\n");
    printf("\n");
    printf("\n");
    printf("\n");
    printf("\n");
    printf("\n");
    int userInput;
    char filepath[512];
    if(scanf("%d", &userInput) != 1){
        printf("User Input couldnt be read \n");
        return 1;
    }
    printf("Userinput: %d\n",userInput);
    switch (userInput) {
        case 1:
        disableRawMode();
        printf("Filepath for the file: ");
        scanf("%511s", filepath);
        printf("Chosen file path: %s \n",filepath);
    }
    disableRawMode();
    printf("\033[?1049l");
    return 0;
}

int instance(char[]){

}