#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <unistd.h>
#include <windows.h>

int main() {

    // Digital Clock

    time_t rawtime = 0; // Unix Epoch: Jan 1 1970
    struct tm *pTime = NULL;

    bool isRunning = true;

    printf("DIGITAL CLOCK\n");

    while(isRunning){

        time(&rawtime);

        printf("%ld\n",)

        Sleep(1);
    }




    return 0;
}