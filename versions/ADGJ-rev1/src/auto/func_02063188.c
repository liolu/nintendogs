/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_02063908 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct decimal {
    char sign;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;

void func_02063188(decimal *d, int digits) {
    unsigned char *b = d->sig.text;
    unsigned char *i = b + digits - 1;

    for (;;) {
        if (*i < 9) {
            (*i)++;
            return;
        }
        if (i == b) {
            *i = 1;
            d->exp++;
            return;
        }
        *i-- = 0;
    }
}
