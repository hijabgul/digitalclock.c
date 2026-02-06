#include <stdio.h>
#include <time.h>
#include <unistd.h>  // for sleep()

int main() {
    while (1) {  // infinite loop
        time_t raw_time;
        struct tm *current_time;
        char buffer[50];

        time(&raw_time);  // get current time in seconds
        current_time = localtime(&raw_time);  // convert to local time
        strftime(buffer, sizeof(buffer), "%H:%M:%S", current_time);  // format

        printf("\rCurrent Time: %s", buffer);  // \r rewinds cursor to overwrite
        fflush(stdout);  // force immediate output

        sleep(1);  // wait for 1 second
    }

    return 0;
}