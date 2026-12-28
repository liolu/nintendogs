#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020a7dc4(void) {
    void *base = ((void *) data_021538d0);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
