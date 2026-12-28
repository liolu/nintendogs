#include "m2c.h"

#include "globals.h"
typedef void (*Fn)(void *);

void func_020dc03c(void) {
    void *base = ((void *) data_02159e8c);
    Fn fn      = M2C_FIELD(base, Fn *, 0x14);

    if (fn != NULL) {
        fn(base);
    }
}
