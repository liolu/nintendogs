#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020cd7ec(void) {
    void *base = ((void *) data_021554c0);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
