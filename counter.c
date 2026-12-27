#include <stdint.h>
#include <stdio.h>
#include <unistd.h>

/* one point every six hours */

int main(void)
{
    uint16_t n = 1;             /* the first one */

    for (;;) {
        printf("%u\n", n);
        fflush(stdout);
        n++;                    /* 65535, then? */
        sleep(6 * 60 * 60);
    }
}
