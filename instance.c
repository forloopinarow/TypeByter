#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    printf("Self proclaimed artist\n");
    sleep(1);
    printf("Filepath: %s\n", argv[0]); //Filepath?
    sleep(5);
    return 0;
}