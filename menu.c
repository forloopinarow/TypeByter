#include <stdio.h>
#include <unistd.h> //Sleep
#include "terminal.h" //Term manipulation

int main(){
    printf("Self proclaimed artist\n");
    sleep(3);
    alternateScreenBuffer();
    printf("====================== Menu ========================\n");
    sleep(5);
    return 1;
}