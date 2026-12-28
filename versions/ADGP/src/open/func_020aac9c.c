#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020aac9c(void) {
    void *base = ((void *) data_021592a0);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
