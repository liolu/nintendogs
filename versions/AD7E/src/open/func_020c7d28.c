#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020c7d28(void) {
    void *base = ((void *) data_0215b88c);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
