#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020abcf0(void) {
    void *base = ((void *) data_0215ca4c);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
