#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020929e8(void) {
    void *base = ((void *) data_02153718);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
