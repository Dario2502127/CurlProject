#include <stdio.h>
#include <stdlib.h>     // rand(), srand()
#include <time.h>       // time()
#include "appdev.h"

int main(void) {
    rock r;

    printf("Application Developers Rock!\n");
    printf("Enter Rockers' name: ");

    // Linux-safe input (max 19 chars)
    scanf("%19s", r.rname);

    srand((unsigned)time(NULL));

    r.max = rand() % 50 + 51;   // 51–100
    r.min = rand() % 50 + 1;    // 1–50

    send_data(r);

    printf("Rock'n'Roll\n");
    return 0;
}
