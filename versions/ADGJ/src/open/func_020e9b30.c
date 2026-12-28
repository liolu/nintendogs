#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
s32 func_020eb4b4(s32);
s32 func_020e9b30(void) {
    Obj *base  = (Obj *) ((s8 *) data_021554e8);
    s32 result = 0;

    if (base->unk_a8 == 5) {
        result = func_020eb4b4(3);
    }
    return result;
}
