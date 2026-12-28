#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_020e702c(s32);
s32 func_020e560c(void) {
    Obj *base  = (Obj *) ((s8 *) data_0215b8b4);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_020e702c(3);
    }
    return result;
}
