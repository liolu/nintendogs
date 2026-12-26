#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void *data_02159e70;
s32 func_020e3b98(s32);
s32 func_020e2178(void) {
    Obj *base   = (Obj *) ((s8 *) data_02159e70);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_020e3b98(3);
    }
    return result;
}
